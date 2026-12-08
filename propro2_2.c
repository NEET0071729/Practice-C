#include <stdio.h>

#define PI 3.14f
#define RATIO (4 / 3)

int main(void)
{
  float r = 2.0f, volume;
  volume = RATIO * PI * r * r * r;
  printf("Volume: %f", volume);
}