#include <stdio.h>
#include <locale.h>

int main(){
    setlocale(LC_ALL,"Portuguese");
float F;
printf("Informe a temperatura em Fahrenheit:\n");
scanf("%f", &F);
printf("A temperatura em °C é:\n%.2f°C", (5*F-160)/9);
return 0;
}