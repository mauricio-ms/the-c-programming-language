#include <stdio.h>
#include <ctype.h>

double atof(char[]);

int main() {
  printf("%g\n", atof("2.81298"));
  printf("%g\n", atof("123.45e"));   // 123.45
  printf("%g\n", atof("123.45e+1")); // 1234.5
  printf("%g\n", atof("123.45e+6")); // 1.2345e+08
  printf("%g\n", atof("123.45e-6")); // 0.00012345
}

/* atof: convert string s to double */
double atof(char s[]) {
  double val, power, result;
  int i, sign, exponent;

  for (i = 0; isspace(s[i]); i++) /* skip white space */
	;
  
  sign = (s[i] == '-') ? -1 : 1;
  if (s[i] == '+' || s[i] == '-')
	i++;
  for (val = 0.0; isdigit(s[i]); i++)
	val = 10.0 * val + (s[i] - '0');

  if (s[i] == '.')
	i++;
  for (power = 1.0; isdigit(s[i]); i++) {
	val = 10.0 * val + (s[i] - '0');
	power *= 10.0;
  }

  result = sign * val / power;

  if (s[i] == 'e' || s[i] == 'E')
	i++;
  sign = (s[i] == '-') ? -1 : 1;
  if (s[i] == '+' || s[i] == '-')
	i++;
  for (exponent = 0; isdigit(s[i]); i++)
	exponent = 10 * exponent + (s[i] - '0');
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
