#include <stdio.h>

void converter_para_romano(int numero) {
    int valores[] = {1000, 900, 500, 400, 100, 90, 50, 40, 10, 9, 5, 4, 1};
    char *simbolos[] = {"M", "CM", "D", "CD", "C", "XC", "L", "XL", "X", "IX", "V", "IV", "I"};
    
    int total_elementos = 13; 

    for (int i = 0; i < total_elementos; i++) {
        while (numero >= valores[i]) {
            printf("%s", simbolos[i]);
            numero -= valores[i];
        }
    }
    printf("\n"); 
}