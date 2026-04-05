#include <stdio.h>
#include <locale.h>

int main () {
    setlocale(LC_ALL,"Portuguese");
float custo,distribuidor,imposto;
distribuidor=28.0/100.0;
imposto=45.0/100.0;
printf("Digite o custo de fábrica do carro: \n");
scanf("%f", &custo);
printf("O custo final de um carro novo é %.2f", custo*(1+distribuidor+imposto));
}