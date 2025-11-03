#include <stdio.h>

float ctf(float celsius);

/* print Celsius-Farenheit table
   for fahr = -20, 0, ..., 160; floating-point version */ 
int main() {
  float celsius, fahr;
  int lower, upper, step;

  lower = -20;     /* lower limit of temperature table */
  upper = 160;     /* upper limit */
  step = 20;       /* step size */

  celsius = lower;
  printf("CELSIUS FARENHEIT\n");
  while (celsius <= upper) {
	fahr = ctf(celsius);
	printf("%7.0f %9.0f\n", celsius, fahr);
	celsius = celsius + step;
  }
}

float ctf(float celsius) {
  return (9.0/5.0) * celsius + 32.0;
}
