#include <stdio.h>

int main(void)
{
  int d, n;
  scanf("%d", &n);
  for (d = 2; d*d <= n; d++)
    if (n % d == 0)
      printf("NP");
      break;
  return 0;
}

//a = (b += ((c++) - d + ((--e) / (-f))))
// 2 or 6