#include <stdio.h>

#pragma GCC diagnostic push
#pragma GCC diagnostic ignored "-Wbuiltin-declaration-mismatch"

char *strncpy(char *s, char *ct, int n) {
  char *cs = s;
  
  while (n-- > 0 && (*s++ = *ct++) != '\0')
	;
  if (n > 0)
	*s = '\0';

  return cs;
}

char *strncat(char *s, char *ct, int n) {
  char *cs = s;

  while (*s != '\0')
	s++;
  while (n-- > 0 && (*s++ = *ct++) != '\0')
	;
  if (n > 0)
	*s = '\0';
  
  return cs;
}

int strncmp(char *cs, char *ct, int n) {
  for (; n-- > 0; cs++, ct++)
	if (*cs != *ct)
	  return *cs - *ct;
  return 0;
}

int main() {
  char s[20];
  char *s2;

  printf("== strncpy ==\n");
  s2 = strncpy(s, "Hello World", 5);
  printf("s: %s\n", s);
  printf("s2: %s\n", s2);
  strncpy(s, "He", 5);
  printf("s: %s\n", s);

  printf("\n== strncat ==\n");
  strncpy(s, "Hello", 5);
  strncat(s, " World!", 6);
  printf("s: %s\n", s);
  strncat(s, ", my friend!", 50);
  printf("s: %s\n", s);

  printf("\n== strncmp ==\n");
  printf("%d\n", strncmp("abc", "abe", 3)); // <0
  printf("%d\n", strncmp("abc", "abd", 10)); // <0
  printf("%d\n", strncmp("abc", "abd", 2)); // 0
  printf("%d\n", strncmp("abc", "abc", 3)); // 0
  printf("%d\n", strncmp("abf", "abc", 3)); // >0
}
