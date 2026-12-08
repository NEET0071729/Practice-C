#include <stdio.h>

int main(void) {

 int m, n;

 printf("Enter the grade: ");
 scanf("%d", &m);

 switch (m <= 100 && m >= 0) {
   case 1: switch (m/10) {
            case 10: printf("A"); break;
            case 9: printf("A"); break;
            case 8: printf("B"); break;
            case 7: printf("C"); break;
            case 6: printf("D"); break;
            default: printf("F"); break;
           }
           break;
   case 0: printf("What are you doing?"); break;
  }

 return 0;
}