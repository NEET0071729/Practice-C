#include <stdio.h>

int main(void) {

  int number, digit;
  
  printf("Enter the number: ");
  scanf("%d", &number);
  
  for (digit =2; digit*digit <= number; digit +=2) printf("%d\n", digit*digit);

  return 0;
}