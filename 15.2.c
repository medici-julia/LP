#include <stdio.h>
#include <locale.h>

int  main(){
    setlocale(LC_ALL,"Portuguese");
float n;
printf("Digite um valor:\n");
scanf("%f", &n);
if(n>=0){
    printf("%.2f é positivo!", n);
}
else{
    printf("%.2f é negativo!", n);
    }
}