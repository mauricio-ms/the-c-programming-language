#include <stdio.h>

int main() {
  int c;

  while ((c = getchar()) != EOF) {
	if (c == 0x09) {
	  putchar('\\');
	  putchar('t');
	} else if (c == 0x08) {
	  putchar('\\');
	  putchar('b');
	} else if (c == 0x5C) {
	  putchar('\\');
	  putchar('\\');
	} else {
	  putchar(c);
	}
  }
  putchar('\n');
}
