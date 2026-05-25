#include <stdio.h>

int inverterNumero(int num) {
    int inverso = 0;
    int digito;
    while (num != 0) {
        digito = num % 10;     
        inverso = (inverso * 10) + digito; 
        num /= 10;                
    }
    return inverso;
}