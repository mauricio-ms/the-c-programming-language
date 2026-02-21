#include <stdio.h>

int main() {
  int i, arr[10];
  int *ip;

  for (i=0; i<10; i++)
	arr[i] = i+1;
  
  ip = &arr[0];
  printf("arr[0]=%d\n", arr[0]);
  arr[0] = *ip + 100;
  printf("arr[0]=%d\n", arr[0]);
  *ip += 1;
  printf("arr[0]=%d\n", arr[0]);
  printf("++*ip=%d\n", ++*ip);
  printf("(*ip)++=%d\n", (*ip)++);
  
  for (i=0; i<10; i++)
	printf("arr[%d]=%d\n", i, arr[i]);

  ip = &arr[5];
  printf("arr[5]=%d\n", *ip);
  printf("arr[4]=%d\n", ip[-1]);

  char *lineptr[2];
  lineptr[0] = "abc";
  lineptr[1] = "def";
  char *p = lineptr[0];
  printf("%s\n", *lineptr);
  printf("%s\n", *lineptr + 1);
  printf("%s\n", *lineptr);
}
