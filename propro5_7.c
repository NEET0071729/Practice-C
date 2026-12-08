#include <stdio.h>

int main(void)
{
  int a1, a2, a3, a4;
  int max, min, max2, min2;

  printf("Enter the numbers: ");
  scanf("%d %d %d %d", &a1, &a2, &a3, &a4);
  
  if (a1 > a2) {
    max = a1;
    min = a2;
  }
  else {
    max = a2;
    min = a1; 
  }

  if (a3 > a4) {
    max2 = a3;
    min2 = a4;
  }
  else {
    max2 = a4;
    min2 = a3;
  }

  if (max > max2) {
     printf("Maximum value: %d", max);
  }
  else printf("maximum Value: %d", max2);

  if (min < min2) {
    printf("Minimum Value: %d", min);
  }
  else printf("minimum value: %d", min2);


  return 0;
}