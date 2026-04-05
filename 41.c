#include <stdio.h>
#include <locale.h>

int  main(){
    setlocale(LC_ALL,"Portuguese");
float n1,n2,n3,me,ma;
printf("Informe sua primeira nota:\n");
scanf("%f", &n1);
printf("Informe sua segunda nota:\n");
scanf("%f", &n2);
printf("Informe sua terceira nota:\n");
scanf("%f", &n3);
printf("Informe sua média dos exercícios:\n");
scanf("%f", &me);
ma=(n1+2*n2+3*n3+me)/7;
if(ma>=6){
     if(ma<7.5){ 
         printf("Conceito C");
     }
     else{
        if(ma<9){
             printf("Conceito B");
        }
        else{
            printf("Conceito A");
        }
     }
}
else{
    printf("Conceito D");
}
}