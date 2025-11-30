#include <stdio.h>

int main() {
    float c;
    printf("Enter temperature in Celsius: ");
    scanf("%f", &c);
    float f = (c * 9.0 / 5.0) + 32.0;
    printf("Temperature in Fahrenheit = %.2f\n", f);
    return 0;
}
