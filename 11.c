#include <stdio.h>
#include <locale.h>

int main () {
    setlocale(LC_ALL,"Portuguese");
float eleitores,nulo,branco,valido;
printf("Digite o total de eleitores: \n");
scanf("%f", &eleitores);
printf("Digite o total de votos nulos: \n");
scanf("%f", &nulo);
printf("Digite o total de votos em branco: \n");
scanf("%f", &branco);
printf("Digite o total de votos válidos: \n");
scanf("%f", &valido);
printf("O número de votos nulos é %.1f porcento do total de eleitores \n", nulo*100/eleitores);
printf("O número de votos em branco é %.1f porcento do total de eleitores \n", branco*100/eleitores);
printf("O número de votos válidos é %.1f porcento do total de eleitores \n", valido*100/eleitores);
}