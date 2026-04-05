#include <stdio.h>
#include <locale.h>

int  main(){
    setlocale(LC_ALL,"Portuguese");
float n1,n2;
printf("Informe o primeiro valor:\n");
scanf("%f", &n1);
printf("Informe o segundo valor:\n");
scanf("%f", &n2);
if(n1!=n2){
    if(n1>n2){
        printf("O primeiro valor é maior");
    }
    else{
        printf("O segundo valor é maior");
    
    }
}
else{
    printf("Valores iguais");
}
}