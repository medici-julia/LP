#define _USE_MATH_DEFINES
#include <math.h>
#include <stdio.h>
#include <locale.h>

int main(){
    setlocale(LC_ALL,"Portuguese");
float pi= M_PI,R;
printf("Informe o valor do raio: \n");
scanf("%f", &R);
printf("O valor do raio é: \n%.2f", pi*R*R);
}