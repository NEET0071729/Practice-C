#include <stdio.h>
#include <limits.h>

int main(void) {
  int i2 = 1, i1 = 0, n = 1;

  while(i2 > i1) {
    n++;
    i1 = i2;
    i2 = i1 + (i1 + 1);
    printf("i2: %d, i1: %d, n: %d\n", i2, i1, n);
  }


  return 0;
}