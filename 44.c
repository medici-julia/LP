#include <stdio.h>

int main() {
    float v1, v2;

    // Exercício 44 e 46 (REPITA -> do/while)
    printf("Digite o primeiro valor: ");
    scanf("%f", &v1);
    do {
        printf("Digite o segundo valor (não pode ser zero): ");
        scanf("%f", &v2);
        if (v2 == 0) printf("VALOR INVÁLIDO\n");
    } while (v2 == 0);
    printf("Resultado: %.2f\n", v1 / v2);

    // Exercício 45 e 47 (ENQUANTO -> while)
    printf("\nDigite o primeiro valor: ");
    scanf("%f", &v1);
    printf("Digite o segundo valor: ");
    scanf("%f", &v2);
    while (v2 == 0) {
        printf("VALOR INVÁLIDO\nDigite novamente: ");
        scanf("%f", &v2);
    }
    printf("Resultado: %.2f\n", v1 / v2);

    return 0;
}