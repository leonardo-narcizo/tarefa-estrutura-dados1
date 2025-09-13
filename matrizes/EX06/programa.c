#include <stdio.h>

#define LINHAS 20
#define COLUNAS 10

int main() {
    int matriz[LINHAS][COLUNAS];
    int soma_colunas[COLUNAS] = {0};
    int matriz_resultante[LINHAS][COLUNAS];

    printf("Preencha a matriz %dx%d:\n", LINHAS, COLUNAS);
    for (int i = 0; i < LINHAS; i++) {
        for (int j = 0; j < COLUNAS; j++) {
            printf("Elemento [%d][%d]: ", i, j);
            scanf("%d", &matriz[i][j]);
            soma_colunas[j] += matriz[i][j];
        }
    }

    for (int i = 0; i < LINHAS; i++) {
        for (int j = 0; j < COLUNAS; j++) {
            matriz_resultante[i][j] = matriz[i][j] * soma_colunas[j];
        }
    }

    printf("\nMatriz original:\n");
    for (int i = 0; i < LINHAS; i++) {
        for (int j = 0; j < COLUNAS; j++) {
            printf("%d\t", matriz[i][j]);
        }
        printf("\n");
    }

    printf("\nSoma de cada coluna:\n");
    for (int j = 0; j < COLUNAS; j++) {
        printf("  Coluna %d: %d\n", j, soma_colunas[j]);
    }

    printf("\nMatriz resultante (elemento * soma da coluna):\n");
    for (int i = 0; i < LINHAS; i++) {
        for (int j = 0; j < COLUNAS; j++) {
            printf("%d\t", matriz_resultante[i][j]);
        }
        printf("\n");
    }

    return 0;
}