#include <stdio.h>
#include <locale.h>

int main(){
    setlocale(LC_ALL,"Portuguese");
int x,i;
printf("\nTabuada do ");
scanf("%d", &x);
while(x>10||x<0){
    printf("\nValor inválido!\n");
    printf("\nTabuada do ");
    scanf("%d", &x);
}
for(i=1;i<=10;i++){
    printf("\n%d X %d = %d", x,i,x*i);
}
}