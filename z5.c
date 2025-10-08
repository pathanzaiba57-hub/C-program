#include <stdio.h>

int main() {
    float km, miles;
    printf("Enter distance in kilometres: ");
    scanf("%f", &km);

    // Conversion formula: 1 kilometre = 0.621371 miles
    miles = km * 0.621371;

    printf("%.2f kilometres is equal to %.2f miles.\n", km, miles);
    return 0;
}
