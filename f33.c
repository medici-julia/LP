#include <stdio.h>
#include <math.h>

void encontrar_divisores(int numero) {
    if (numero <= 0) {
        printf("Por favor, insira um numero inteiro positivo.\n");
        return;
    }
    printf("Divisores de %d: ", numero);
    int raiz = (int)sqrt(numero);
    for (int i = 1; i <= raiz; i++) {
        if (numero % i == 0) {
            printf("%d ", i);
        }
    }
    for (int i = raiz; i >= 1; i--) {
        if (numero % i == 0) {
            int outro_divisor = numero / i;
            if (outro_divisor != i) {
                printf("%d ", outro_divisor);
            }
        }
    }
    printf("\n");
}