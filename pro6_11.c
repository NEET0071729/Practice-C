#include <stdio.h>

int main(void) {
  int i, counter, div;
  float ans;

  printf("Enter the number: ");
  scanf("%d", &i);

  ans = 1.0f;
  counter = 1;
  div = 1;

  while (i > 0 && counter <= i) {
     ans += 1.0f / (div*counter);
     ++counter;
   }

  printf("Ans: %f", ans);

  return 0;
}