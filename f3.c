#include <stdio.h>
#include <stdlib.h>

double potencia(int x, int y) {
    if (y == 0) {
        return 1.0;
    }
    double resultado = 1.0;
    int expoente_positivo = abs(y);
    int i;
    for (i = 0; i < expoente_positivo; i++) {
        resultado *= x;
    }
    if (y < 0) {
        resultado = 1.0 / resultado;
    }
    return resultado;
}