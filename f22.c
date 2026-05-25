#include <stdio.h>
#include <math.h>

int menor_inteiro_quadrado_superior(double valor) {
    if (valor < 0) {
        return 1;
    }
    double raiz = sqrt(valor);
    int base = (int)floor(raiz);
  
    return base + 1;
}
