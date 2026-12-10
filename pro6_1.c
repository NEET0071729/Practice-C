#include <stdio.h>

int main(void)
{
  float n, max;

  printf("Enter a number: ");
  scanf("%f", &n);
  max = n;

  while(n > 0) {
     if (max < n) max = n;
    printf("Enter a number: ");
    scanf("%f", &n);
  }
  
  printf("The maximum number is %f", max);
  return 0;
}