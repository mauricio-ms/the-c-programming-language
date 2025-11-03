#include <stdio.h>
#define MAXLINE   1000 /* maximum input line size */
#define THRESHOLD 80   /* threshold to decide whether to print the line or not */
#define IN  1  /* inside whitespaces */
#define OUT 0  /* outside whitespaces */

int gettextline(char line[], int maxline);
void copy(char to[], char from[]);

int main() {
  int len;               /* current line length */
  char line[MAXLINE];    /* current input line */

  while ((len = gettextline(line, MAXLINE)) != 0)
	if (len > 0)
	  printf("(%2d) %s", len, line);
  return 0;
}

/* getline: read a line into s, return length */
int gettextline(char s[], int lim) {
  int i, c, len, state, blank, trailstart;

  state = OUT;
  trailstart = -1;
  len = 0;
  while ((c=getchar())!=EOF && c!='\n') {
	blank = c == 0x09 || c == 0x20;
	if ((len > 0 || !blank) && len<lim-1) {
	  s[len] = c;
	  len++;
	}
	if (blank && state == OUT) {
	  state = IN;
	  trailstart = len;
	} else if (!blank) {
	  state = OUT;
	  trailstart = -1;
	}
  }
  if (trailstart != -1) {
	s[trailstart] = '\0'; // TODO - fix this, maybe just remove, is putting \0 two times
	len = trailstart;
  }
  if (len==0 && c!=EOF) {
	return -1;
  }

  if (len<lim-1) {
	if (c == '\n') {
	  s[len] = c;
	  ++len;
	}
	s[len] = '\0';
  } else {
	s[lim-1] = '\0';
  }

  return len;
}
