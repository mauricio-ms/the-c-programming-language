#include <ctype.h>
#include <stdio.h>

int getch(void);
void ungetch(int);

/* getint: get next integer from input into *pn */
int getint(int *pn) {
  int c, sign;

  while (isspace(c = getch())) /* skip white space */
	;
  if (!isdigit(c) && c != EOF && c != '+' && c != '-') {
	ungetch(c);
	return 0;
  }
  
  sign = (c == '-') ? -1 : 1;
  if (c == '+' || c == '-')
	if (!isdigit(c = getch())) {
	  if (sign == 1) {
		ungetch('+');
	  } else {
		ungetch('-');
	  }
	  ungetch(c);
	  return 0;
	}
  
  for (*pn = 0; isdigit(c); c = getch())
	*pn = 10 * *pn + (c - '0');
  *pn *= sign;
  if (c != EOF)
	ungetch(c);
  return c;
}

#define BUFSIZE 100

char buf[BUFSIZE];  /* buffer for ungetch */
int bufp = 0;       /* next free position in buf */

/* get a (possibly pushed back) character */
int getch(void) { return (bufp > 0) ? buf[--bufp] : getchar(); }

/* push character back on input */
void ungetch(int c) {
  if (bufp >= BUFSIZE)
	printf("ungetch: too many characters\n");
  else
	buf[bufp++] = c;
}

int main() {
  int x;
  if (getint(&x))
	printf("%d\n", x);
}
