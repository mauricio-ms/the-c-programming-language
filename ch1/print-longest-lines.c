#include <stdio.h>
#define MAXLINE   1000 /* maximum input line size */
#define THRESHOLD 80   /* threshold to decide whether to print the line or not */

int gettextline(char line[], int maxline);
void copy(char to[], char from[]);

int main() {
  int len;               /* current line length */
  char line[MAXLINE];    /* current input line */

  while ((len = gettextline(line, MAXLINE)) > 0)
	if (len > THRESHOLD) {
	  printf("(%d) %s", len, line);
	}
  return 0;
}

/* getline: read a line into s, return length */
int gettextline(char s[], int lim) {
  int c, i;

  for (i=0; (c=getchar())!=EOF && c!='\n'; ++i) {
	if (i<lim-1) {
	  s[i] = c;
	}
  }

  if (i<lim-1) {
	if (c == '\n') {
	  s[i] = c;
	  ++i;
	}
	s[i] = '\0';
  } else {
	s[lim-1] = '\0';
  }

  return i;
}   
