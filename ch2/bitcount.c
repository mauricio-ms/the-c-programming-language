#include <stdio.h>
#include <limits.h>

void printbits(unsigned x);
int bitcount(unsigned x);

int main() {
  /**
	 1011
   &(1010)
     1010
   &(1001)
     1000
   &(0111)
     0000
  **/
  // the rightmost 1-bit in x is removed because x-1 causes:
  //  the rightmost 1 to be 0
  //  and all trailing 0s to be 1s
  // so x & (x-1) produces the x with just the rightmost 1-bit removed
  unsigned x = 11;
  printf("%u has %d bits\n\t", x, bitcount(x));
  printbits(x);
}

void printbits(unsigned x) {
  // Iterate from most significant bit to least
  for (int i = sizeof(unsigned) * CHAR_BIT - 1; i >= 0; i--) {
	printf("%d", (x >> i) & 1);
	if (i % 8 == 0) printf(" "); // separate bytes
  }
  printf("\n");
}

/* bitcount: count 1 bits in x */
int bitcount(unsigned x) {
  int b;

  b = 0;

  while (x != 0) {
	x &= (x-1);
	b++;
  }
  return b;
}
