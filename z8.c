#include <stdio.h>

int main() {
    int n, sum = 0, r;

    printf("Enter a number: ");
    scanf("%d", &n);

    while(n > 0) {
        r = n % 10;     // get last digit
        sum = sum + r;  // add it to sum
        n = n / 10;     // remove last digit
    }

    printf("Sum of digits = %d", sum);
    return 0;
}
