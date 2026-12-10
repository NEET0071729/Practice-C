#include <stdio.h>

int main(void) {

  int number, digit;
  
  printf("Enter the number: ");
  scanf("%d", &number);

  printf("Flipped the digits: ");
  do {
   digit = number % 10;
   number /= 10;
   printf("%d", digit);
  } while (number > 0);

  return 0;
}