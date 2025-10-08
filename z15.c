#include <stdio.h>

int main() {
    int num, temp, rev = 0, digit;
    int isPrime = 1;

    printf("Enter a number: ");
    scanf("%d", &num);

    // Check palindrome
    temp = num;
    while(temp != 0) {
        digit = temp % 10;
        rev = rev * 10 + digit;
        temp /= 10;
    }

    // Check prime
    if(num < 2) isPrime = 0;
    else {
        for(int i = 2; i <= num/2; i++) {
            if(num % i == 0) {
                isPrime = 0;
                break;
            }
        }
    }

    if(isPrime && num == rev)
        printf("%d is a prime palindrome\n", num);
    else
        printf("%d is NOT a prime palindrome\n", num);

    return 0;
}
