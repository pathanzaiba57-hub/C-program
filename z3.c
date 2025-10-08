#include <stdio.h>

int main() {
    int n, rev = 0, r, num;

    printf("Enter a number: ");
    scanf("%d", &n);

    num = n;

    while (n > 0) {
        r = n % 10;
        rev = rev * 10 + r;
        n = n / 10;
    }

    if (num == rev)
        printf("Palindrome number");
    else
        printf("Not palindrome");

    return 0;
}
