#include <stdio.h>
#include <locale.h>

int main(){
    setlocale(LC_ALL,"Portuguese");
float pot,L,C;
printf("Informe a potência da lâmpada em watts:\n");
scanf("%f", &pot);
printf("Informe a largura do cômodo em metros:\n");
scanf("%f", &L);
printf("Informe o comprimento do cômodo em metros:\n");
scanf("%f", &C);
printf("São necessárias %.2f lâmpadas para iluminar seu cômodo.", 18*L*C/pot);
}