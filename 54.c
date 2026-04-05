#include <stdio.h>
#include <locale.h>

int  main(){
    setlocale(LC_ALL,"Portuguese");
int n,i;
printf("Digite um número inteiro maior que zero: \n");
scanf("%d", &n);
while(n<=0){
    printf("Valor inválido!\n");
    printf("Digite um número inteiro maior que zero:\n");
    scanf("%d", &n);
}
for(i=1;i<=n;i++){
    printf("%d\n", i);
}
return 0;
}