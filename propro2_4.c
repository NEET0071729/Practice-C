#include <stdio.h>

int main(void)
{
  float input2;
  
  printf("Enter an amount: ");
  scanf("%f", &input2);

  printf("With Tax Added: %.2f", input2 * 1.05);

  return 0;
}