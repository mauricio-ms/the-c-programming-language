#include <stdio.h>

/* strindex: return index of t in s, -1 if none */
int strindex(char *s, char *t) {
  char *os, *cs, *ct;
  os = s;

  for (; *s != '\0'; s++) {
	cs = s;
	ct = t;
	for (; *ct != '\0' && *cs == *ct; cs++, ct++)
	  ;
	if (ct > t && *ct == '\0')
	  return s - os;
  }
  return -1;
}

int main() {
  printf("%d\n", strindex("Hello World", "World"));  // 6
  printf("%d\n", strindex("Hello World", "World!")); // -1
  printf("%d\n", strindex("Hello World", "abc"));    // -1
}
