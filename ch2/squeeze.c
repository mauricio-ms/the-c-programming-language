#include <stdio.h>
#define LIMIT 100

void squeeze(char s1[], char s2[]);

int main() {
  int i, c;
  char s1[LIMIT];
  char s2[LIMIT];

  printf("s1: ");
  for(i=0; i<LIMIT && (c=getchar())!=EOF && c != '\n'; i++) {
	s1[i] = c;
  }
  s1[i] = '\0';
  
  printf("s2: ");
  for (i=0; i<LIMIT && (c=getchar())!=EOF && c != '\n'; i++) {
	s2[i] = c;
  }
  s2[i] = '\0';
  
  squeeze(s1, s2);
  printf("%s\n", s1);
}

void squeeze(char s1[], char s2[]) {
  int i, j, k;
  k = 0;
  for (i=0; s1[i]!='\0'; i++) {
	s1[k++] = s1[i];
	for (j=0; s2[j]!='\0'; j++) {
	  if (s1[i] == s2[j]) {
		k--;
		break;
	  }
	}
  }
  s1[k] = '\0';
}
