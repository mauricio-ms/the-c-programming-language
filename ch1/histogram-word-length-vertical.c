#include <stdio.h>

#define NIL -1  /* untialized state */
#define IN  1  /* inside a word */
#define OUT 0  /* outside a word */

/* print a histogram (with the bars vertical) of the lengths of words in its input */
int main() {
  int c, state, wc, i, maxIdx, maxValue;
  int hist[15];

  wc = maxIdx = maxValue = 0;
  state = NIL;
  for (i=0; i<15; i++) {
	hist[i] = 0;
  }
  
  while ((c = getchar()) != EOF) {
	if (c == ' ' || c == 0x09 || c == '\n') {
	  if (state != NIL) {
		state = OUT;
	  }
	} else {
	  if (state == OUT) {
		hist[wc-1]++;
		wc = 0;
	  }
	  wc++;
	  state = IN;
	}
  }

  if (wc > 0) {
	hist[wc-1]++;
  }
  
  for (i=0; i<15; i++) {
	if (hist[i] > maxValue) {
	  maxValue = hist[i];
	  maxIdx = i;
	}
  }

  while (maxValue > 0) {
	for (i=0; i<15; i++) {
	  if (hist[i] == maxValue) {
		hist[i]--;
		printf("▪ ");
	  } else {
		printf("  ");
	  }
	}
	putchar('\n');
	--maxValue;
  } 
  for (i=0; i<15; i++) {
	printf("%d ", i+1);
  }
  putchar('\n');
}
