#include <stdio.h>

int main() {
    char str[100];
    int len = 0;
    int left, right;
    int isPalindrome = 1;  

    scanf("%s", str);      

 
    while (str[len] != '\0') {
        len++;
    }

    left = 0;
    right = len - 1;

   
    while (left < right) {
        if (str[left] != str[right]) {
            isPalindrome = 0;
            break;
        }
        left++;
        right--;
    }

    if (isPalindrome)
        printf("Perfect Secret Word");
    else
        printf("Not a Secret Word");

    return 0;
}
