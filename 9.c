#include <stdio.h>
#include <locale.h>

int main () {
   setlocale(LC_ALL, "Portuguese");
int lado;
printf("Digite o lado do quadrado: \n");
scanf("%.2d",&lado);
printf("O dobro da Área do quadrado é: %.2d \n", 2*lado*lado);
}