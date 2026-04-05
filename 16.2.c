#include <stdio.h>
#include <locale.h>

int main(){
    setlocale(LC_ALL,"Portuguese");
float m;
printf("Quantas maçãs foram compradas?\n");
scanf("%f", &m);
if(m>=12){
    printf("O preço é:\n%.2f", m);
}
else{
    printf("O preço é:\n%.2f", m*1.3);
}
}