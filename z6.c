#include <stdio.h>

int main() {
    int n, i;
    int a[50], prod = 1;

    printf("Enter size: ");
    scanf("%d", &n);

    printf("Enter numbers: ");
    for(i = 0; i < n; i++) {
        scanf("%d", &a[i]);
        prod = prod * a[i];
    }

    printf("Product = %d", prod);
    return 0;
}
