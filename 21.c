#include <stdio.h>
#include <locale.h>

int  main(){
    setlocale(LC_ALL,"Portuguese");
float h1,h2;
printf("Informe o horário de início da partida:\n");
scanf("%f", &h1);
printf("Informe o horário do fim da partida:\n");
scanf("%f", &h2);
if(h1!=h2){
     if(h1>h2){
        printf("A duração da partida foi de %.0fh", 24-h1+h2);
     }
     else{
        printf("A duração da partida foi de %.0fh", h2-h1);
     }
}
else{
    printf("A duração da partida foi de 24h");
}
}