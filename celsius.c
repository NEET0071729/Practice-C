#include <stdio.h>               //things with # are directive

/*
farenheit to celsius program although spelling is wrong but it works
*/

#define FREEZING_POINT 32.0f	//yes this is also a directive

int main(void) {
    float farenheit, celsius;
    
    printf("Give us value in farenheit: "); /* Always use "" '' causes problem*/
    scanf("%f", &farenheit);
    
    celsius = (farenheit-FREEZING_POINT) * (5.0f / 9.0f);
    
    printf("The temp in celsius is: %.1f\n", celsius);

    return 0;
}