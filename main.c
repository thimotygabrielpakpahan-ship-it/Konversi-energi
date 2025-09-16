#include <stdio.h>

int main() {
    float celsius, kelvin, fahrenheit, reamur;

    // Input suhu dalam Celsius
    printf("Masukkan suhu dalam Celsius: ");
    scanf("%f", &celsius);

    // Konversi
    kelvin = celsius + 273.15;
    fahrenheit = (celsius * 9 / 5) + 32;
    reamur = celsius * 4 / 5;

    // Output
    printf("\nHasil Konversi:\n");
    printf("Kelvin     : %.2f K\n", kelvin);
    printf("Fahrenheit : %.2f °F\n", fahrenheit);
    printf("Reamur     : %.2f °Re\n", reamur);

    return 0;
}
