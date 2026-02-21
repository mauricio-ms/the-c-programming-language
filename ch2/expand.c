#include <stdio.h>

#define LIMIT 1000

void expand(char s1[], char s2[]);
int samegroup(char x, char y);

int main() {
  int i;
  char ch, s1[LIMIT], s2[LIMIT];
  
  for (i=0; (ch = getchar()) != EOF && ch != '\n'; i++) {
	if (ch == '-' || (ch >= 'a' && ch <= 'z') || (ch >= 'A' && ch <= 'Z') || (ch >= '0' && ch <= '9')) {
	  s1[i] = ch;
	} else {
	  printf("ERROR: Invalid char %c.\n", ch);
	  return 1;
	}
  }
  s1[i] = '\0';

  expand(s1, s2);
  printf("%s\n", s2);
}

void expand(char s1[], char s2[]) {
  int i, j, k, last;
  char start;

  i = j = 0;
  last = k = start = -1;

  // handle leading -
  for (; s1[i]=='-'; i++) {
	s2[j++] = s1[i];
  }

  for (; s1[i]!='\0'; i++) {
	if (start == -1) {
	  start = i;
	} else if (s1[i] != '-') {
	  if (k == -1 || !samegroup(k, s1[i])) {
		k = s1[start];
		start = i;
	  }
	  for (; k<=s1[i]; k++) {
		s2[j++] = k;
	  }
	  last = i+1;
	  start = -1;
	}
  }

  // handle trailing chars
  for (i=last; s1[i]!='\0'; i++) {
	s2[j++] = s1[i];
  }

  s2[j] = '\0';
}

int samegroup(char x, char y) {
  return x >= '0' && x <= '9' && y >= '0' && y <= '9' ||
	x >= 'a' && x <= 'z' && y >= 'a' && y <= 'z' ||
	x >= 'A' && x <= 'Z' && y >= 'A' && y <= 'Z';
}
