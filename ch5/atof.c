#include <stdio.h>
#include <ctype.h>

/* atof: convert string s to double */
double atof(char *s) {
  double val, power, result;
  int i, sign, exponent;

  for (; isspace(*s); s++) /* skip white space */
	;
  
  sign = (*s == '-') ? -1 : 1;
  if (*s == '+' || *s == '-')
	s++;
  for (val = 0.0; isdigit(*s); s++)
	val = 10.0 * val + (*s - '0');

  if (*s == '.')
	s++;
  for (power = 1.0; isdigit(*s); s++) {
	val = 10.0 * val + (*s - '0');
	power *= 10.0;
  }

  result = sign * val / power;

  if (*s == 'e' || *s == 'E')
	s++;
  sign = (*s == '-') ? -1 : 1;
  if (*s == '+' || *s == '-')
	s++;
  for (exponent = 0; isdigit(*s); s++)
	exponent = 10 * exponent + (*s - '0');
  for (i = 0, power = 1.0; i < exponent; i++) {
	power *= 10.0;
  }
  if (exponent > 0) {
	if (sign == 1) {
	  result *= power;
	} else {
	  result /= power;
	}
  }
  return result;
}

int main() {
  printf("%g\n", atof("2.81298"));
  printf("%g\n", atof("123.45e"));   // 123.45
  printf("%g\n", atof("123.45e+1")); // 1234.5
  printf("%g\n", atof("123.45e+6")); // 1.2345e+08
  printf("%g\n", atof("123.45e-6")); // 0.00012345
}
