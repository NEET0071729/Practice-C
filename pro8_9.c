#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <string.h>

int main(void) {
  int i = 1, j = 1, moves = 1;
  char ch = 'A';
  char a[12][12];

  /* filling all elements with '.' */
  memset(a, '.', sizeof(a));   

  /* Making borders A*/
  for (int k = 0; k < 12; k++) {
    for (int l = 0; l < 12; l++)  {
       if (k == 0 || l == 0 || k == 11 || l == 11) {
         a[k][l] = 'A';
        }
     }
   }


  /* The walk */
  a[1][1] = 'A';
  ch++;
  srand((unsigned) time(NULL));
  while (ch <= 'Z') {
   moves = 1;
   if (a[i-1][j] == '.' || a[i][j-1] == '.' || a[i][j+1] == '.' || a[i+1][j] == '.') {
     while(moves) {       
       switch (rand() % 4) {
         case 0: if(a[i-1][j] == '.') {a[i-1][j] = ch; ch++; moves--; i -= 1;} break; 
         case 1: if(a[i][j-1] == '.') {a[i][j-1] = ch; ch++; moves--; j -= 1;} break;
         case 2: if(a[i][j+1] == '.') {a[i][j+1] = ch; ch++; moves--; j += 1;} break;
         default: if(a[i+1][j] == '.') {a[i+1][j] = ch; ch++; moves--; i += 1;}
       }
     }
   }
   else goto intheend;
  }

  /*printing the array*/
  intheend: for (int k = 1; k < 11; k++) {
              for (int l = 1; l < 11; l++) {
                printf(" %c ", a[k][l]);
              }
              printf("\n");
            }

  return 0;
}