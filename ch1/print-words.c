#include <stdio.h>

#define NIL -1  /* untialized state */
#define IN   1  /* inside a word */
#define OUT  0  /* outside a word */

int main() {
  int c, state;

  state = NIL;
  while ((c = getchar()) != EOF) {
	if (c == ' ' || c == 0x09 || c == '\n') {
	  if (state != NIL) {
		state = OUT;
	  }
	} else {
	  if (state == OUT) {
		putchar('\n');
	  }
	  state = IN;
	  putchar(c);
	}
  }
}
