#include <stdio.h>

int main(void) 
{
  int m, n, remainder;
  
  printf("Enter two integers: ");
  scanf("%d %d", &m, &n);

  if (!(m && n)) 
   {
     if (m);
     else {
        m = n;
        n = 0;
      }
   }

  else
    while (n != 0) 
     {
      remainder = m % n;
      m = n;
      n = remainder;
     }
  
  printf("GCD is: %d", m);
  return 0;
}