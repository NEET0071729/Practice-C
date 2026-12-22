#include <stdio.h>
#include <ctype.h>

int main(void) {
  int a[26] = {0}, sum = 0;
  char ch;

  printf("Enter the name: ");
  while (isalpha(ch = getchar())) {
    ch = tolower(ch);
    a[(int) (ch - 'a')] += 1;
  }

  printf("Enter the second name: ");
  
  while (isalpha(ch = getchar())) {
    ch = tolower(ch);
    a[(int) (ch - 'a')] -= 1;
  }
  
  for(int i = 0; i < 26; i++) {
    if (a[i] == 0) {
      continue;
    }
    else {
      printf("The words are not anagrams"); 
      goto jumper;
    }
  }
  printf("The words are anagrams");

  jumper: return 0;
}