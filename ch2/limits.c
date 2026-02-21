#include <stdio.h>
#include <limits.h>
#include <float.h>

int main() {
  printf("-- sizeof --\n");
  printf("sizeof(char) %lu\n", sizeof(char));
  printf("sizeof(short) %lu\n", sizeof(short));
  printf("sizeof(int) %lu\n", sizeof(int));
  printf("sizeof(long) %lu\n\n", sizeof(long));

  printf("-- <limits.h> --\n");
  printf("signed char %d to %d\n", CHAR_MIN, CHAR_MAX);
  printf("signed short %d to %d\n", SHRT_MIN, SHRT_MAX);
  printf("signed int %d to %d\n", INT_MIN, INT_MAX);
  printf("signed long %ld to %ld\n", LONG_MIN, LONG_MAX);
  printf("unsigned char 0 to %u\n", UCHAR_MAX);
  printf("unsigned short 0 to %u\n", USHRT_MAX);
  printf("unsigned int 0 to %u\n", UINT_MAX);
  printf("unsigned long 0 to %lu\n\n", ULONG_MAX);

  printf("-- limits computation --\n");
  printf("signed char %d to %d\n",
		 -(1 << (sizeof(char)*8 - 1)),
		 (1 << (sizeof(char)*8 -1 )) - 1);
  printf("signed short %d to %d\n",
		 -(1 << (sizeof(short)*8 - 1)),
		 (1 << (sizeof(short)*8 - 1)) - 1);
  printf("signed int %d to %d\n",
		 -(1 << (sizeof(int)*8 - 1)),
		 (1 << (sizeof(int)*8 - 1)) - 1);
  printf("signed long %ld to %ld\n",
		 -(1L << (sizeof(long)*8 - 1)),
		 (1L << (sizeof(long)*8 - 1)) - 1);
  printf("unsigned char 0 to %u\n", (unsigned char) ~0);
  printf("unsigned short 0 to %u\n", (unsigned short) ~0);
  printf("unsigned int 0 to %u\n", (unsigned int) ~0);
  printf("unsigned long 0 to %lu\n", ~0L);

  printf("-- <float.h> --\n");
  printf("signed float %f to %f\n", FLT_MIN, FLT_MAX);

  printf("-- float --\n");
  printf("signed float %d.%d\n", 1 << 8, 1 << 23);
}
