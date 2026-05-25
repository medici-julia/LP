#include <stdio.h>

int main() {
    float celsius;

    printf("=========================\n");
    printf("|  Fahrenheit | Celsius |\n");
    printf("=========================\n");

    for (int fahrenheit = 50; fahrenheit <= 150; fahrenheit++) {
        celsius = 5.0 * (fahrenheit - 32) / 9.0;
        printf("|    %4d F   |  %6.2f C |\n", fahrenheit, celsius);
    }
    printf("=========================\n");

    return 0;
}