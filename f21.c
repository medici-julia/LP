#include <stdio.h>

int classificar_triangulo(int a, int b, int c) {
    if ((a + b <= c) || (a + c <= b) || (b + c <= a)) {
        return 0; 
    }

    if (a == b && b == c) {
        return 1; 
    } 
    else if (a == b || a == c || b == c) {
        return 2; 
    } 
    else {
        return 3;
    }
}
