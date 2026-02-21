#include <stdio.h>
#include <limits.h>

void printBinaryInt(int n) {
  // Iterate from most significant bit to least
  for (int i = sizeof(int) * CHAR_BIT - 1; i >= 0; i--) {
	printf("%d", (n >> i) & 1);
	if (i % 8 == 0) printf(" "); // separate bytes
  }
  printf("\n");
}

// Prints bits of a signed long
void printBinaryLong(long n) {
  int bits = sizeof(long) * CHAR_BIT;
  for (int i = bits - 1; i >= 0; i--) {
	printf("%ld", (n >> i) & 1L);
	if (i % 8 == 0) printf(" "); // separate bytes
  }
  printf("\n");
}

// Prints bits of an unsigned long
void printBinaryUnsignedLong(unsigned long n) {
  int bits = sizeof(unsigned long) * CHAR_BIT;
  for (int i = bits - 1; i >= 0; i--) {
	printf("%lu", (n >> i) & 1UL);
	if (i % 8 == 0) printf(" ");
  }
  printf("\n");
}

int main() {
  printf("-1L: ");
  printBinaryLong(-1L);
  printf("-1L: ");
  printBinaryUnsignedLong(-1L);
  return 0;
}
