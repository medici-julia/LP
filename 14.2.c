#include <stdio.h>
#include <locale.h>

int  main(){
    setlocale(LC_ALL,"Portuguese");
float n;
printf("Digite um valor:\n");
scanf("%f", &n);
if(n>10){
    printf("%.2f é maior que 10!", n);
}
else{
    printf("%.2f não é maior que 10!", n);
    }
}