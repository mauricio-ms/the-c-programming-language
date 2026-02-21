#include <stdio.h>
#include <ctype.h>

#define NUMBER '0'   /* signal that a number was found */

int getch(void);
void ungetch(int);

/* getop: get next operator or numeric operand */
int getop(char *s) {
  int c;

  while ((*s = c = getch()) == ' ' || c == '\t')
	;
  *++s = '\0';
  if (!isdigit(c) && c != '.')
	return c;					/* not a number */
  if (isdigit(c))  /* collect integer part */
	while (isdigit(*s++ = c = getch()))
	  ;
  if (c == '.')    /* collect fraction part */
	while (isdigit(*s++ = c = getch()))
	  ;
  *s = '\0';
  if (c != EOF)
	ungetch(c);
  return NUMBER;
}

#define BUFSIZE 100

char buf[BUFSIZE];  /* buffer for ungetch */
int bufp = 0;       /* next free position in buf */

/* get a (possibly pushed back) character */
int getch(void) {
  return (bufp > 0) ? buf[--bufp] : getchar();
}

/* push character back on input */
void ungetch(int c) {
  if (bufp >= BUFSIZE)
	printf("ungetch: too many characters\n");
  else
	buf[bufp++] = c;
}

int main() {
  char s[10];
  printf("%c\n", getop(s));
}
