#include <stdio.h>
#include <limits.h>

unsigned char rightrot(unsigned char x, int n);

void printbits(unsigned char n);

int main() {
  unsigned char x, r4, r3;
  
  x = 0b01011010;
  printf("x: ");
  printbits(x);
  putchar('\n');

  r4 = rightrot(x, 4); // expected: 1010 0101 = 165
  printf("r4: %u\n", r4);
  printbits(r4);
  putchar('\n');
  
  r3 = rightrot(x, 3); // expected: 0100 1011 = 75
  printf("r3: %u\n", r3);
  printbits(r3);
}

unsigned char rightrot(unsigned char x, int n) {
  int leftbits;
  leftbits = sizeof(unsigned char) * CHAR_BIT - n;
  return (x >> n) | (x << leftbits);
}

void printbits(unsigned char n) {
  int bits = sizeof(unsigned char) * CHAR_BIT;
  for (int i = bits - 1; i >= 0; i--) {
	printf("%d", (n >> i) & 1);
	if (i % 8 == 0) printf(" ");
  }
  printf("\n");
}
