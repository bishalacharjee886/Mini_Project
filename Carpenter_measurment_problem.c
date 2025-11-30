#include <stdio.h>

int gcd(int a, int b) {
    while (b != 0) {
        int temp = b;
        b = a % b;
        a = temp;
    }
    return a;
}

int main() {
    int len1, len2;
    scanf("%d %d", &len1, &len2);
    
    int g = gcd(len1, len2);
    long long lcm = (long long)len1 * len2 / g;
    
    printf("GCD = %d\n", g);
    printf("LCM = %lld\n", lcm);
    
    return 0;
}
