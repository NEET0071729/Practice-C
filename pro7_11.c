#include <stdio.h>

int main(void) {

  char ch1 = ' ', ch;
  
  while((ch1 = getchar()) == ' ');

  while(getchar() != ' ');

  while((ch = getchar()) == ' ');

  printf("%c", ch);

  while((ch = getchar()) != ' ' && (ch) != '\n') {
        printf("%c", ch);
  }

  printf(", %c", ch1);

  return 0;
}