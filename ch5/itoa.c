#include <stdio.h>

/* reverse: reverse string s in place */
void reverse(char *s) {
  int c;

  char *e = s;
  while (*e != '\0')
	e++;

  e--; // back to the last char before \0
  for (; s < e; s++, e--) {
	c = *s;
	*s = *e;
	*e = c;
  }
}

/* itoa: convert n to characters in s */
void itoa(int n, char *s) {
  int sign;
  char *cs;

  cs = s;
  
  if ((sign = n) < 0)    		/* record sign */
	n = -n;						/* make n positive */
  do { 							/* generate digits in reverse order */
	*s++ = n % 10 + '0';		/* get next digit */
  } while ((n /= 10) > 0);		/* delete it */
  if (sign < 0)
	*s++ = '-';
  *s = '\0';

  reverse(cs);
}

int main() {
  char s[20] = "Hello";

  reverse(s);
  printf("%s\n", s);

  itoa(123, s);
  printf("%s\n", s);

  itoa(+11, s);
  printf("%s\n", s);

  itoa(-70, s);
  printf("%s\n", s);
}
