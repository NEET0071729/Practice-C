#include <stdio.h>
#include <stdbool.h>
#include <stdlib.h>
#include <time.h>

int roll_dice(void);
bool play_game(void);

int main(void) {
  char ch;
  int wins = 0, loses = 0;

  printf("Wanna play a game: ");
  scanf(" %c", &ch);

  while(ch == 'y' || ch == 'Y') {
    if(play_game()) { printf("You win!\n"); wins++;}
    else { printf("You lose!!!\n"); loses++;}
    printf("Wanna play another game: ");
    scanf(" %c", &ch);
   }
  
  printf("Wins: %d, Loses: %d", wins, loses);

  return 0;
}

int roll_dice(void) {
  return (rand()%6 + rand()%6 + 2);
}

bool play_game(void) {
  int dice_value, point;
  srand((unsigned) time(NULL));

  point = roll_dice();
  printf("You rolled: %d\n", point);
  
  if (point == 7 || point == 11) return true;
  if (point == 2 || point == 3 || point == 12) return false;
  
  while(1) {
    dice_value = roll_dice();
    printf("You rolled: %d\n", dice_value);
    if (dice_value == point) return true;
    if (dice_value == 7) return false;
  }
}