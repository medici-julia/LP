#include <stdio.h>

int main () {
float n;
printf("Digite o valor em metros : ");
scanf("%f", &n);
printf("%.2f m equivale a %.2f cm", n, 100*n);
}