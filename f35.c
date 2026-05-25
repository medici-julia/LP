#include <stdio.h>

int custom_strlen(const char *str) {
    int tamanho = 0;
    while (str[tamanho] != '\0') {
        tamanho++;
    }
    return tamanho;
}
int custom_strcmp(const char *str1, const char *str2) {
    int i = 0;
    while (str1[i] != '\0' && str2[i] != '\0') {
        if (str1[i] != str2[i]) {
            return str1[i] - str2[i];
        }
        i++;
    }
    return str1[i] - str2[i];
}
char* custom_strncpy(char *destino, const char *origem, int n) {
    int i;
    for (i = 0; i < n && origem[i] != '\0'; i++) {
        destino[i] = origem[i];
    }
    for (; i < n; i++) {
        destino[i] = '\0';
    }
    return destino;
}
char* custom_strcat(char *destino, const char *origem) {
    int i = 0;
    while (destino[i] != '\0') {
        i++;
    }
    int j = 0;
    while (origem[j] != '\0') {
        destino[i] = origem[j];
        i++;
        j++;
    }
    destino[i] = '\0';
    return destino;
}
void custom_strnd(const char *texto, const char *busca) {
    int tam_texto = custom_strlen(texto);
    int tam_busca = custom_strlen(busca);
    int encontrou_qualquer = 0;

    if (tam_busca == 0) return;

    printf("Ocorrencias encontradas nas posicoes: ");

    for (int i = 0; i <= tam_texto - tam_busca; i++) {
        int j;
        for (j = 0; j < tam_busca; j++) {
            if (texto[i + j] != busca[j]) {
                break;
            }
        }
        if (j == tam_busca) {
            printf("%d ", i);
            encontrou_qualquer = 1;
        }
    }
    if (!encontrou_qualquer) {
        printf("Nenhuma ocorrencia");
    }
    printf("\n");
}