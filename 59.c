#include <stdio.h>
#include <locale.h>

int  main(){
    setlocale(LC_ALL,"Portuguese");
int valor, count_negativos=0, i;
for(i=0;i<10;i++){
    printf("Digite o %dº valor:\n", i+1);
    scanf("%d", &valor);
    if(valor<0){
        count_negativos++;
    }
}
printf("Total de negativos: %d\n", count_negativos);
return 0;
}