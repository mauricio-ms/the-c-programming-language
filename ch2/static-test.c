#include <stdio.h>

int a;

void imported();

int main() {
  imported();
  a = 11;
  imported();
}
