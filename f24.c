#include <stdio.h>

long long calcular_combinacao(int n, int r) {
    if (r < 0 || r > n) {
        return 0;
    }
    if (r > n - r) {
        r = n - r;
    }
    long long resultado = 1;
    for (int i = 1; i <= r; i++) {
        resultado *= (n - r + i);
        resultado /= i;
    }
    return resultado;
}