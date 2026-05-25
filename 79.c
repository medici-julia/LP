#include <stdio.h>
#include <locale.h>

int main(){
    setlocale(LC_ALL, "Portuguese");
    int nota[20], i, media, cont=0;
    for(i=0;i<20;i++){
        printf("Digite a nota do aluno %d:\n", i+1);
        scanf("%d", &nota[i]);
        cont+=nota[i];
    }
    media=cont/20;
    int contm=0;
    for(i=0;i<20;i++){
        if(nota[i]>media){
            contm++;
        }
    }
    printf("A média da turma foi %d e %d alunos estão acima dela", media, contm);
}
