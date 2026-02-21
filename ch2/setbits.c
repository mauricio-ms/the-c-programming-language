#include <stdio.h>
#include <limits.h>

unsigned setbits(unsigned x, int p, int n, unsigned y);

void printbits(unsigned n);

int main() {
  unsigned x, y, r;
  
  x = 0b10101011;
  y = 0b01011111;

  r = setbits(x, 7, 4, y); // expected: 0101 1011 = 91
  printf("%u\n", r);
  printbits(r);
}

unsigned setbits(unsigned x, int p, int n, unsigned y) {
  unsigned mask;
  mask = 0;
  for (; n<=p; n++) {
	mask |= 1u << n;
  }
  return (x & ~mask) | (y & mask);
}

void printbits(unsigned n) {
  int bits = sizeof(unsigned) * CHAR_BIT;
  for (int i = bits - 1; i >= 0; i--) {
	printf("%d", (n >> i) & 1);
	if (i % 8 == 0) printf(" ");
  }
  printf("\n");
}
