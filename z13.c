#include <stdio.h>

int main() {
    float meters, centimetres;

    printf("Enter length in meters: ");
    scanf("%f", &meters);

    centimetres = meters * 100;  // 1 meter = 100 cm

    printf("%.2f meters = %.2f centimetres\n", meters, centimetres);

    return 0;
}
