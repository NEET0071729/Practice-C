#include <stdio.h>

int main(void) {

  int i = 0, j = 0, sum = 0;
  char ch; 

  while((ch = getchar()) != '\n') {
    switch(ch) {
       case ' ': sum+= i; j++; i = 0; break;
       default: i++;
     }
   }
  j++;                              //for the last word end since it ends with \n
  sum += i;                         // same for this
  printf("The average: %.1f", (float) sum / j);
  
  return 0;
}