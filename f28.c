#include <stdio.h>

unsigned long long fibonacciIterativo(int n) {
    if (n == 0) return 0;
    if (n == 1) return 1;
    unsigned long long anterior = 0;
    unsigned long long atual = 1;
    unsigned long long proximo;
    for (int i = 2; i <= n; i++) {
        proximo = anterior + atual;
        anterior = atual;
        atual = proximo;
    }

    return atual;
}
