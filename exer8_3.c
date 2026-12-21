#include <stdio.h>
#include <stdbool.h>

int main (void) {
  bool weeknd[7] = { [0]=true, [6]= true};

  for(int i = 0; i < 7; i++) {
    printf(" %d", weeknd[i]);
  }

  return 0;
}