#include <stdio.h>

int main() {
  int lim, i, j, value, pow;
  lim = 100;
  value = 0;
  
  char c;
  char hex[lim];
  
  for (i=0; (c=getchar()) != EOF && c != '\n'; i++) {
	hex[i] = c;
  }

  pow = 0;
  for (j=i-1; j>=0 && (hex[j]<='f' || hex[j]<='F'); j--) {
	if (hex[j] >= '0' && hex[j] <= '9') {
	  value += (1 << (4*pow)) * (hex[j] - '0'); 
	} else if (hex[j] >= 'A' && hex[j] <= 'F') {
	  value += (1 << (4*pow)) * (hex[j] - 'A' + 10);
	} else if (hex[j] >= 'a' && hex[j] <= 'f') {
	  value += (1 << (4*pow)) * (hex[j] - 'a' + 10);
	}
	pow++;
  }

  printf("%d\n", value);
}
