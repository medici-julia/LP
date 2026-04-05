#include <stdio.h>
#include <locale.h>

int  main(){
    setlocale(LC_ALL,"Portuguese");
float fixo,carrosv,valorv,valorcarrov;
printf("Informe o salário fixo: \n");
scanf("%f", &fixo);
printf("Informe a quantidade de carros vendidos: \n");
scanf("%f", &carrosv);
printf("Informe o valor total das vendas: \n");
scanf("%f", &valorv);
printf("Informe a comissão por carro vendido: \n");
scanf("%f", &valorcarrov);
printf("O salário final é: \n%.2f", carrosv*valorcarrov+5*valorv/100+fixo);
}