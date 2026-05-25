#include<stdio.h>
#include<locale.h>

int main(){
    setlocale(LC_ALL,"Portuguese");
    int i, vetor[50], soma=0;
    for(i=0;i<50;i++){
        printf("Digite um valor para o vetor %d\n", i+1);
        scanf("%d", &vetor[i]);
        while(vetor[i]>50 || vetor[i]<0){
            printf("Digite novamente!\n");
            scanf("%d", &vetor[i]);
        }
    }
    for(i=0;i<50;i++){
        printf("%d\n", vetor[i]);
        soma+=vetor[i];
    }
    printf("Soma=%d", soma);
    int maior=0;
    for(i=0;i<50;i++){
        if(maior<vetor[i]){
            maior=vetor[i];
        }
    }
    printf("Maior=%d\n", maior);
    int n,cont=0;
    printf("Digite um valor:\n");
    scanf("%d", &n);
    for(i=0;i<50;i++){
        if(vetor[i]==n){
            printf("Encontrado na posição: %d\n", i+1);
            cont++;
            break;
        }
    }
    if(cont==0){
        printf("Não encontrado!\n");
    }
    int contp=0, p;
    for (i=0;i<50;i++){
        if(vetor[i]%2==0){
            contp++;
        }
    }
    p=contp;
    int vetp[p], j; 
    for (i=0;i<50;i++){
        if(vetor[i]%2==0){
            for(j=0;j<p;j++){
            vetp[j]=vetor[i];
            }
        }
    }
    for(i=0;i<contp;i++){
        printf("%d\n", vetp[i]);
    }
    printf("O segundo vetor tem %d elementos\n", contp);
    return 0;
}