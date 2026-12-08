#include <stdio.h>

int main(void)
{
  int b20, b10, b5, amount;

  printf("Enter a bill amount: ");
  scanf("%d", &amount);

  b20 = amount / 20;
  b10 = (amount - b20 * 20) / 10;
  b5 = (amount - b20 * 20 - b10 * 10) / 5;
  printf("$20 bills: %d\n$10 bills: %d\n$5 bills: %d\n$1 bills: %d\n", b20, b10, b5, (amount - b20 * 20 - b10 * 10 - b5 * 5));

  return 0;
}