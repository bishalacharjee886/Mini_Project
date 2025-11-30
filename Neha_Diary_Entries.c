#include <stdio.h>

int main() {
    int n, i;
    printf("Enter the number of days: ");
    scanf("%d", &n);

    int arr[n];

    printf("Enter the numbers of daily exercise time: ", n);
    for (i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    for (i = 0; i < n / 2; i++) {
        arr[i] = arr[i] + arr[n - i - 1];
        arr[n - i - 1] = arr[i] - arr[n - i - 1];
        arr[i] = arr[i] - arr[n - i - 1];
    }

    printf("Exercise times in reversed order: ");
    for (i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }

    return 0;
}
