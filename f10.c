#include <stdio.h>

int ehPrimo(int num) {
    if (num <= 1) return 0;
    if (num == 2) return 1;
    if (num % 2 == 0) return 0;

    for (int i = 3; i * i <= num; i += 2) {
        if (num % i == 0) {
            return 0; 
        }
    }
    return 1; 
}

int contarPrimosNoIntervalo(int x, int y) {
    int contador = 0;

    for (int i = x + 1; i < y; i++) {
        if (ehPrimo(i)) {
            contador++;
        }
    }

    return contador;
}