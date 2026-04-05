#include <stdio.h>
#include <locale.h>

int  main(){
    setlocale(LC_ALL,"Portuguese");
float a1,a2;
printf("Informe sua nota da primeira avaliação:\n");
scanf("%f", &a1);
printf("Informe sua nota da segunda avaliação:\n");
scanf("%f", &a2);
printf("Média:%.2f\n", (a1+a2)/2);
if(((a1+a2)/2)>=6){
    printf("Aprovado");
}
else{
    printf("Reprovado");
}

}