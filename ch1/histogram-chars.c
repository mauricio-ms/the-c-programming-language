#include <stdio.h>

/* print a histogram of the frequencies of different characters in its input */
int main() {
  int c, i, maxIdx, maxValue, total;
  int hist[94];
  maxIdx = maxValue = total = 0;
  for (i=0; i<94; i++) {
	hist[i] = 0;
  }
  
  while ((c = getchar()) != EOF) {
	if (c >=33 && c <=126) {
	  hist[c-33]++;
	  total++;
	}
  }

  for (i=0; i<94; i++) {
	hist[i] = (int) (((float) hist[i]/total) * 100); // frequency
	if (hist[i] > maxValue) {
	  maxValue = hist[i];
	  maxIdx = i;
	}
  }

  while (maxValue > 0) {
	for (i=0; i<94; i++) {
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
  for (i=0; i<94; i++) {
	printf("%c ", i+33);
  }
  putchar('\n');
}
