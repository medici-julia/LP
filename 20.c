#include <stdio.h>
#include <locale.h>

int  main(){
    setlocale(LC_ALL,"Portuguese");
float n1,n2;
printf("Informe o primeiro valor:\n");
scanf("%f", &n1);
printf("Informe o segundo valor:\n");
scanf("%f", &n2);
if(n1!=n2){
    if(n1>n2){
        printf("%.2f>%.2f", n1,n2);
    }
    else{
        printf("%.2f>%.2f", n2,n1);
    
    }
}
else{
    printf("%.2f=%.2f", n1,n2);
}
}