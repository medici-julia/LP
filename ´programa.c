#include <stdio.h>
#include <locale.h>

int main () {
    setlocale(LC_ALL,"Portuguese");
float n1,n2;
printf("Digite o primeiro valor : \n ");
scanf("%f", &n1);
printf("Digite o segundo valor : \n ");
scanf("%f", &n2);
printf("A média de %.1f e %.1f é %.1f", n1, n2, (n1+n2)/2);
return 1;
}