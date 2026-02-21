#include <stdio.h>
  
/* getline: get line into s, return length */
int get_line(char *s, int lim) {
  int c;
  char *cs;

  cs = s;

  while (--lim > 0 && (c=getchar()) != EOF && c != '\n')
	*s++ = c;
  if (c == '\n')
	*s++ = c;
  *s = '\0';
  
  return s-cs;
}

int main() {
  char s[100];
  int l = get_line(s, 100);
  printf("[%d] %s\n", l, s);
}
