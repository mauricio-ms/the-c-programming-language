#include <stdio.h>
#include <stdlib.h>

#define LIMIT 990000000

int binsearch0(int x, int v[], int n);
int binsearch(int x, int v[], int n);

int main() {
  int i, pos;
  int *arr = malloc(LIMIT * sizeof(int));
  if (!arr) {
	return 1;
  }

  for (i=0; i<LIMIT; i++) {
	arr[i] = rand();
  }

  printf("searching...\n");
  pos = binsearch(198261, arr, LIMIT);
  printf("-> %d\n", pos);
}

int binsearch0(int x, int v[], int n) {
  int low, high, mid;

  low = 0;
  high = n - 1;
  while (low <= high) {
	mid = (low+high) / 2;
	if (x < v[mid])
	  high = mid - 1;
	else if (x > v[mid])
	  low = mid + 1;
	else
	  return mid;
  }
  
  return -1;
}

/* binsearch: find x in v[0] <= v[1] <= ... <= v[n-1] */
int binsearch(int x, int v[], int n) {
  int low, high, mid;

  low = 0;
  high = n - 1;
  while (low <= high) {
	mid = (low+high) / 2;
	if (x < v[mid])
	  high = mid - 1;
	else
	  low = mid + 1;
  }
  
  if (x == v[mid]) { /* found match */
	return mid;
  }
  return -1; /* no match */
}
