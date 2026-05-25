#include<stdio.h>
#include<locale.h>
#include<stdlib.h>

int multiplicar(int a, int b){
    int resultado=0;
    int i;
    int multiplicador=abs(b);
    for(i=0;i<multiplicador;i++){
        resultado+=a;
    }
    if(b<0){
        resultado=-resultado;
    }
    return resultado;
}
