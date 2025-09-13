#include <stdio.h>

#define LINHAS 3
#define COLUNAS 8

int main() {
    int matriz1[LINHAS][COLUNAS];
    int matriz2[LINHAS][COLUNAS];
    int matriz_soma[LINHAS][COLUNAS];
    int matriz_diff[LINHAS][COLUNAS];

    printf("--- Preenchimento da Primeira Matriz (%dx%d) ---\n", LINHAS, COLUNAS);
    for (int i = 0; i < LINHAS; i++) {
        for (int j = 0; j < COLUNAS; j++) {
            printf("Matriz1[%d][%d]: ", i, j);
            scanf("%d", &matriz1[i][j]);
        }
    }

    printf("\n--- Preenchimento da Segunda Matriz (%dx%d) ---\n", LINHAS, COLUNAS);
    for (int i = 0; i < LINHAS; i++) {
        for (int j = 0; j < COLUNAS; j++) {
            printf("Matriz2[%d][%d]: ", i, j);
            scanf("%d", &matriz2[i][j]);
        }
    }

    for (int i = 0; i < LINHAS; i++) {
        for (int j = 0; j < COLUNAS; j++) {
            matriz_soma[i][j] = matriz1[i][j] + matriz2[i][j];
            matriz_diff[i][j] = matriz1[i][j] - matriz2[i][j];
        }
    }

    printf("\n--- Matriz Soma (%dx%d) ---\n", LINHAS, COLUNAS);
    for (int i = 0; i < LINHAS; i++) {
        for (int j = 0; j < COLUNAS; j++) {
            printf("%d\t", matriz_soma[i][j]);
        }
        printf("\n");
    }

    printf("\n--- Matriz Diferença (%dx%d) ---\n", LINHAS, COLUNAS);
    for (int i = 0; i < LINHAS; i++) {
        for (int j = 0; j < COLUNAS; j++) {
            printf("%d\t", matriz_diff[i][j]);
        }
        printf("\n");
    }

    return 0;
}