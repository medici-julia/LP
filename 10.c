#include <stdio.h>
#include <locale.h>

int main () {
    setlocale(LC_ALL,"Portuguese");   
float salariohora,horas;
printf("Digite seu salário por hora: \n");
scanf("%f", &salariohora);
printf("Digite seu total de horas trabalhadas no mês: \n");
scanf("%f", &horas);
printf("Seu salário mensal é R$%.2f", salariohora*horas);
return 1;
}