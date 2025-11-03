#include <stdio.h>

float ftc(float fahr);

/* print Farenheit-Celsius table
   for fahr = 0, 20, ..., 300; floating-point version */ 
int main() {
  float fahr, celsius;
  int lower, upper, step;

  lower = 0;       /* lower limit of temperature table */
  upper = 300;     /* upper limit */
  step = 20;       /* step size */

  fahr = lower;
  printf("FARENHEIT CELSIUS\n");
  while (fahr <= upper) {
	celsius = ftc(fahr);
	printf("%9.0f %7.1f\n", fahr, celsius);
	fahr = fahr + step;
  }
}

float ftc(float fahr) {
  return (5.0/9.0) * (fahr-32.0);
}
