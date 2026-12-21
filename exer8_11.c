#include <stdio.h>

int main(void) {
  char a[8][8] = {' '};  
  a[0][0] = 'B';

  for(int i = 1; i < 8; i++)
   {
    switch(a[i-1][0]) {
      case 'B': a[i][0] = 'R'; break;
      default: a[i][0] = 'B'; break;
    }
   }

  for (int i = 0; i < 8; i++) 
  {
   for (int j = 1; j < 8; j ++) 
    {
     switch(a[i][j-1]) 
     {
      case 'B': a[i][j] = 'R'; break;
      default: a[i][j] = 'B'; break;
     }
    }
  }


  for (int i = 0; i < 8; i++) {
    for (int j = 0; j < 8; j ++) {
         printf("%c  ", a[i][j]);
       }
    printf("\n");
  }

  return 0;
}