#include <stdio.h>

unsigned long long calcularFatorial(int n) {
    if (n < 0) {
        printf("Erro: Nao existe fatorial de numero negativo.\n");
        return 0; 
    }
    unsigned long long fatorial = 1;
    for (int i = 1; i <= n; i++) {
        fatorial *= i;
    }
    return fatorial;
}