#include<stdio.h>
#include<locale.h>

int main(){
    setlocale(LC_ALL, "Portuguese");
    float m[10][3];
    int i, j;
    for(i=0;i<10;i++){
        for(j=0;j<3;j++){
            printf("Digite a nota do aluno %d na prova %d\n", i+1, j+1);
            scanf("%f", &m[i][j]);
            while(m[i][j]<0 || m[i][j]>10){
                printf("Digite novamente!\n");
                scanf("%f", &m[i][j]);
            }
        }
    }
    float media[10];
    for(i=0;i<10;i++){
        int cont=0;
        for(j=0;j<3;j++){
            cont+= m[i][j];
        }
        media[i]=cont/3;
    }
    for(i=0;i<10;i++){
        printf("A média do aluno %d é %.2f\n", i+1, media[i]);
    }
    int pior=10,contp=0;
    for(i=0;i<10;i++){
        for(j=0;j<3;j++){
            if(pior>m[i][j]){
                pior=m[i][j];
            }
        }
        if(pior=m[i][0]){
            contp++;
        }
    }
    printf("%d alunos tiveram pior nota na prova 1\n", contp);
    int menort=m[0][2];
    for(i=0;i<10;i++){
        if(menort>m[i][2]){
            menort=m[i][2];
        }
    }
    for(i=0;i<10;i++){
        if(menort==m[i][2]){
            printf("A menor nota da prova 3 está na posição %d\n", i+1);
        }
    }
    int maior=0, pos=0;
    for(i=0;i<10;i++){
        if(media[i]>maior){
            maior=media[i];
        }
    }
    printf("A maior média foi: %d\n", maior);
    for(i=0;i<10;i++){
        if(media[i]==maior){
            pos=i+1;
        }
    }
    printf("A posição da maior média é %d\n", pos);
    int mediat, contnota=0, contal=0;
    for(i=0;i<10;i++){
        for(j=0;j<3;j++){
            contnota+=m[i][j];
        }
    }
    mediat=contnota/30;
    printf("A média da turma é %d\n", mediat);
    for(i=0;i<10;i++){
        if(media[i]>mediat){
            contal++;
            printf("Aluno %d está acima da média\n", i+1);
        }
    }
    printf("%d alunos estão acima da média", contal);
    return 0;
}