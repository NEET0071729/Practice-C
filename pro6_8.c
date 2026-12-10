#include <stdio.h>

int main(void) {
  int nod, sd, i = 1;

  printf("give me the number of days in a month: ");
  scanf("%d", &nod);
  printf("Give me the starting days on the month(1=Sun, 7=sat): ");
  scanf("%d", &sd);

  for(int j = 1; j <= nod; i++)
  {
    if( i < sd) {
     printf("   ");
     continue;
    }
    printf(" %.2d", j);
    j++;
    if (i%7 == 0) printf("\n");      
  }

  return 0;
}

