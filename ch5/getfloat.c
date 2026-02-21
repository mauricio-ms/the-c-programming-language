#include <ctype.h>
#include <stdio.h>

int getch(void);
void ungetch(int);

/* getfloat: get next float from input into *pn */
int getfloat(float *pn) {
  double val, power;
  int i, c, sign, exponent;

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

  for (val = 0.0; isdigit(c); c = getch())
	val = 10.0 * val + (c - '0');

  if (c == '.')
	c = getch();
  for (power = 1.0; isdigit(c); c = getch()) {
	val = 10.0 * val + (c - '0');
	power *= 10.0;
  }
  
  *pn = sign * val / power;

  if (c == 'e' || c == 'E')
	c = getch();
  sign = (c == '-') ? -1 : 1;
  if (c == '+' || c == '-')
	c = getch();
  for (exponent = 0; isdigit(c); c = getch())
	exponent = 10 * exponent + (c - '0');
  for (i = 0, power = 1.0; i < exponent; i++) {
	power *= 10.0;
  }
  if (exponent > 0) {
	if (sign == 1) {
	  *pn *= power;
	} else {
	  *pn /= power;	  
	}
  }
  
  return 1;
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
  float x;
  if (getfloat(&x))
	printf("%g\n", x);
}
