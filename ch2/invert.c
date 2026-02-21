#include <stdio.h>
#include <limits.h>

unsigned invert(unsigned x, int p, int n);

void printbits(unsigned n);

int main() {
  unsigned x, r;
  
  x = 0b10101011;

  r = invert(x, 7, 4); // expected: 0101 1011 = 91
  printf("%u\n", r);
  printbits(r);
}

unsigned invert(unsigned x, int p, int n) {
  unsigned mask;
  mask = 0;
  for (; n<=p; n++) {
	mask |= 1u << n;
  }
  return x ^ mask;
}

void printbits(unsigned n) {
  int bits = sizeof(unsigned) * CHAR_BIT;
  for (int i = bits - 1; i >= 0; i--) {
	printf("%d", (n >> i) & 1);
	if (i % 8 == 0) printf(" ");
  }
  printf("\n");
}
