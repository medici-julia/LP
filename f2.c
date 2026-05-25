#include<stdio.h>
#include <stdlib.h>

int dividir(int a, int b) {
    if (b == 0) {
        printf("Erro: Divisao por zero!\n");
        return 0; 
    }
    int quociente = 0;
    int dividendo = abs(a);
    int divisor = abs(b);
    while (dividendo >= divisor) {
        dividendo -= divisor;
        quociente++;
    }
    if ((a < 0 && b > 0) || (a > 0 && b < 0)) {
        quociente = -quociente;
    }

    return quociente;
}