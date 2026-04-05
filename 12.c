#include <stdio.h>
#include <locale.h>

int main () {
    setlocale(LC_ALL,"Portuguese");
float salario,reajuste;
printf("Digite seu salário mensal: \n");
scanf("%f", &salario);
printf("Digite a porcentagem do reajuste: \n");
scanf("%f", &reajuste);
printf("Seu novo salário é: %.2f", salario*reajuste/100+salario);
}