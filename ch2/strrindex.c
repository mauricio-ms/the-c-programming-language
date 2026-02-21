#include <stdio.h>

int strrindex(char s[], char t);

int main() {
  char s[] = "!Hello World!";
  printf("! -> %d\n", strrindex(s, '!')); // 12
  printf("o -> %d\n", strrindex(s, 'o')); // 8
  printf("x -> %d\n", strrindex(s, 'x')); // -1
}

int strrindex(char s[], char t) {
  int i, ri;

  ri = -1;
  
  for (i=0; s[i] != '\0'; i++) {
	if (s[i] == t) {
	  ri = i;
	}
  }

  return ri;
}
