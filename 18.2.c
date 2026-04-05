#include <stdio.h>
#include <locale.h>

int  main(){
    setlocale(LC_ALL,"Portuguese");
float a,n;
printf("Ano atual:\n");
scanf("%f", &a);
printf("Ano de nascimento:\n");
scanf("%f", &n);
if((a-n)>=16){
    printf("Você pode votar esse ano!");
}
else{
    printf("Você não pode votar esse ano!");
}
}