#include <stdio.h>

int main() {
  int c;
  long nw = 0;
  
  while ((c = getchar()) != EOF) {
	if (c == ' ' || c == 0x09 || c == '\n') {
	  nw++;
	}
  }
  printf("%ld\n", nw);
}
