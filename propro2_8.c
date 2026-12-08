#include <stdio.h>

#define RATIO (0.01f / 12.0f)

int main(void) 
{
  float loan, interest, payment;
  
  printf("loan: ");
  scanf("%f", &loan);
  printf("interest: ");
  scanf("%f", &interest);
  printf("payment: ");
  scanf("%f", &payment);

  printf("Balance after 1st payment: %.2f", (loan - payment + interest * (loan - payment) * (RATIO)));

  return 0;

}