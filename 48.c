#include <stdio.h>
#include <locale.h>

int  main(){
    setlocale(LC_ALL,"Portuguese");
float a1,a2;
printf("Informe a nota da primeira avaliação:\n");
scanf("%f", &a1);
while(a1>10||a1<0){
     printf("Nota inválida!\n");
     printf("Informe a nota da primeira avaliação:\n");
     scanf("%f", &a1);}
printf("Informe a nota da segunda avaliação:\n");
scanf("%f", &a2);
while(a2>10||a2<0){
     printf("Nota inválida!\n");
     printf("Informe a nota da segunda avaliação:\n");
     scanf("%f", &a2);}
printf("A média é %.2f", (a1+a2)/2);
}