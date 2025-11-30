#include <stdio.h>

int main() {
    int lucky_number;


    scanf("%d", &lucky_number);

    if (lucky_number % 2 == 0) {
        printf("Even Number\n");
    } else {
        printf("Odd Number\n");
    }

    if (lucky_number % 5 == 0) {
        printf("Divisible by 5\n");
    } else {
        printf("Not Divisible by 5\n");
    }

    return 0;
}
