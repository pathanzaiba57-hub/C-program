#include <stdio.h>

int main() {
    int a[100], n, pos, num;

    printf("Enter size of array: ");
    scanf("%d", &n);

    printf("Enter elements: ");
    for(int i = 0; i < n; i++)
        scanf("%d", &a[i]);

    printf("Enter position: ");
    scanf("%d", &pos);

    printf("Enter number to insert: ");
    scanf("%d", &num);

    // Shift elements
    for(int i = n; i >= pos; i--)
        a[i] = a[i - 1];

    a[pos - 1] = num;  // Insert number
    n++; // increase size

    printf("New array: ");
    for(int i = 0; i < n; i++)
        printf("%d ", a[i]);

    return 0;
}
