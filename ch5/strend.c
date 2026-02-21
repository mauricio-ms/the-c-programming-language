#include <stdio.h>

int strend(char *s, char *t) {
  char *cs, *ct;

  cs = s;
  ct = t;
  
  while (*s != '\0')
	s++;
  while (*t != '\0')
	t++;

  if ((t-ct) > (s-cs)) {
	return 0;
  }

  while (t >= ct) {
	if (*t-- != *s--) {
	  return 0;
	}
  }

  return 1;
}

int main() {
  char s[] = "Hello World";
  printf("%d\n", strend(s, "World"));
  printf("%d\n", strend(s, "World!"));
  printf("%d\n", strend(s, "orld"));
  printf("%d\n", strend(s, "ld"));
  printf("%d\n", strend(s, "abc"));
  printf("%d\n", strend(s, "aaaaaaaaaaaaaaaaaaaaaaaaaaaaaaa"));
}
