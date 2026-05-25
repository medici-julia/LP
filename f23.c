#include <stdio.h>

void encontrar_numeros_resto_5(int x, int y) {
    if (x >= y) {
        printf("Erro: O valor de x deve ser estritamente menor que y.\n");
        return;
    }
    printf("Numeros no intervalo [%d, %d] com resto 5 na divisao por 13:\n", x, y);
    
    int encontrou = 0;

    for (int i = x; i <= y; i++) {
        if (i % 13 == 5) {
            printf("%d ", i);
            encontrou = 1;
        }
    }
    if (!encontrou) {
        printf("Nenhum numero encontrado.");
    }
    printf("\n");
}