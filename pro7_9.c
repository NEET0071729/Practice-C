#include <stdio.h>

int main(void) {
  int hh, mm, bhh, bmm, totalmin = 0;
  char ch;

  printf("Enter a 12 hour time: ");
  scanf(" %d:%d %c", &hh, &mm, &ch);

  switch(ch) {
   case 'P': case 'p': totalmin += (12*60); break;
   default: totalmin = 0;
  }

  totalmin += hh*60 + mm;

  bhh = totalmin/60;
  bmm = totalmin%60;

  printf("Equivalent 24-hour time: %.2d:%.2d", bhh, bmm);

  return 0;
}