#include <stdio.h>

int main() {
    int n;
    scanf("%d", &n);
    
   
    int is_prime_flag = 1;
    if (n <= 1) {
        is_prime_flag = 0;
    } else {
        for (int i = 2; i * i <= n; i++) {
            if (n % i == 0) {
                is_prime_flag = 0;
                break;
            }
        }
    }
    printf("%s\n", is_prime_flag ? "Prime Number" : "Not Prime");
    
    printf("%s Number\n", (n % 2 == 0) ? "Even" : "Odd");
    
    return 0;
}
