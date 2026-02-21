#include <stdio.h>

#pragma GCC diagnostic push
#pragma GCC diagnostic ignored "-Wbuiltin-declaration-mismatch"
/* strcat: concatenate t to end of s; s must be big enough */
void strcat(char *s, char *t) {
  while (*s != '\0')    /* find end of s */
	s++;
  while ((*s++ = *t++) != '\0')    /* copy t */
	;
}

int main() {
  char s[] = "Hello";
  char t[] = " World!";

  strcat(s, t);
  printf("%s\n", s);
}
