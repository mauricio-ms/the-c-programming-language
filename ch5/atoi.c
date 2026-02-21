#include <ctype.h>
#include <stdio.h>

/* atoi: convert s to integer */
int atoi(char *s) {
  int n, sign;

  for (; isspace(*s); s++) /* skip white space */
	;

  sign = (*s == '-') ? -1 : 1;
  if (*s == '+' || *s == '-') /* skip sign */
	s++;
  
  for (n = 0; isdigit(*s); s++)
	n = 10 * n + (*s - '0');
  return sign * n;
}

int main() {
  printf("%d\n", atoi("123"));
  printf("%d\n", atoi("  40  "));
  printf("%d\n", atoi("+11"));
  printf("%d\n", atoi("-70"));
}
