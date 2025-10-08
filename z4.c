#include <stdio.h>
#include <ctype.h>   // for toupper()

int main() {
    char str[100];
    int i;

    printf("Enter a string: ");
    gets(str);   // to take string input

    for(i = 0; str[i] != '\0'; i++) {
        str[i] = toupper(str[i]);   // convert each character to uppercase
    }

    printf("Uppercase string: %s", str);
    return 0;
}
