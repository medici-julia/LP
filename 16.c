#include <stdio.h>
#include <locale.h>

int main(){
    setlocale(LC_ALL,"Portuguese");
float n1,n2,n3;
printf("informe sua primeira nota:\n");
scanf("%f", &n1);
printf("Informe sua segunda nota:\n");
scanf("%f", &n2);
printf("Informe sua terceira nota:\n");
scanf("%f", &n3);
printf("Sua média é:\n%.2f", (2*n1+3*n2+5*n3)/10);
}