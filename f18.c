#include <stdio.h>

long long somar_ate_x_formula(int x) {
    if (x < 1) return 0; 
    return (long long)x * (x + 1) / 2;
}

