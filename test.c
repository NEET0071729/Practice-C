#include <stdio.h>
#include <limits.h>

int main(void) {
    int i;
    i = 2147483647;
    printf("%d", i + 2);
    return 0;
}
//a = (b += ((c++) - d + ((--e) / (-f))))
// 2 or 6