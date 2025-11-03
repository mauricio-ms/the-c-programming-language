#include <stdio.h>

#define IN  1  /* inside a word */
#define OUT 0  /* outside a word */

int main() {
  int c, state;

  state = OUT;
  
  while ((c = getchar()) != EOF) {
	if (c == ' ' || c == 0x09 || c == '\n') {
	  state = IN;
	} else if (state == IN) {
	  putchar(' ');
	  putchar(c);
	  state = OUT;
	} else {
	  putchar(c);
	}
  }
  putchar('\n');
}
