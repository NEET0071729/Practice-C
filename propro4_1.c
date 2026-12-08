#include <stdio.h>

int main(void)
{
  int inp1, inp2, outu;

  printf("Give: ");
  scanf("%1d%1d", &inp1, &inp2);

  printf("Answer: %d", inp2 * 10 + inp1);


  return 0;
}