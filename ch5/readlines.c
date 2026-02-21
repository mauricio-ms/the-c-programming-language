#include <stdio.h>
#include <string.h>

#define MAXLEN 1000				/* max length of any input line */
#define MAXLINES 10000

int get_line(char *, int);
char *alloc(int);

/* readlinesalloc: read input lines with alloc */
int readlinesalloc(char *lineptr[], int maxlines) {
  int len, nlines;
  char *p, line[MAXLEN];

  nlines = 0;
  while ((len = get_line(line, MAXLEN)) > 0)
	if (nlines >= maxlines || (p = alloc(len)) == NULL)
	  return -1;
	else {
	  line[len-1] = '\0';		/* delete newline */
	  strcpy(p, line);
	  lineptr[nlines++] = p;
	}
  return nlines;
}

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

#define ALLOCSIZE MAXLINES*MAXLEN /* size of available space */

static char allocbuf[ALLOCSIZE]; /* storage for alloc */
static char *allocp = allocbuf;	 /* next free position */

/* return pointer to n characters */
char *alloc(int n) {
  if (allocbuf + ALLOCSIZE - allocp >= n) { /* it fits */
	allocp += n;
	return allocp - n;			/* old p */
  } else						/* not enough room */
	return 0;
}

/* readlinesarray: read input lines with array */
int readlinesarray(char *lineptr[], int maxlines) {
  int len, nlines;
  char line[MAXLEN];

  nlines = 0;
  while ((len = get_line(line, MAXLEN)) > 0)
	if (nlines >= maxlines)
	  return -1;
	else {
	  if (allocbuf + ALLOCSIZE - allocp >= len) { /* it fits */
		line[len-1] = '\0';		/* delete newline */
		strcpy(allocp, line);
		lineptr[nlines++] = allocp;
		allocp += len;
	  } else						/* not enough room */
		return -2;
	}
  return nlines;
}

int main(int argc, char *argv[]) {
  if (argc != 2) {
	printf("Invalid usage, missing type parameter.\n");
	return 1;
  }

  int nlines;
  char *type = argv[1];
  if (strcmp("ALLOC", type) == 0) {
	char *lineptr[MAXLINES];
	nlines = readlinesalloc(lineptr, MAXLINES);
	printf("%d lines.\n", nlines);
	printf("%s\n", lineptr[0]);
  } else if (strcmp("ARRAY", type) == 0) {
	char *lineptr[MAXLINES];
	nlines = readlinesarray(lineptr, MAXLINES);
	printf("%d lines.\n", nlines);
	printf("%s\n", lineptr[0]);
  } else {
	printf("Unexpected type parameter '%s'.\n", type);
	return 2;
  }
  
  return 0;
}
