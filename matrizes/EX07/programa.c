#include <stdio.h>

#define LINHAS_M 4
#define COLUNAS_M 6
#define COLUNAS_N 4

int main() {
    int matriz_M[LINHAS_M][COLUNAS_M];
    int matriz_N[COLUNAS_M][COLUNAS_N];
    int soma_linhas_M[LINHAS_M] = {0};
    int soma_colunas_N[COLUNAS_N] = {0};

    printf("--- Preenchimento da Matriz M (%dx%d) ---\n", LINHAS_M, COLUNAS_M);
    for (int i = 0; i < LINHAS_M; i++) {
        for (int j = 0; j < COLUNAS_M; j++) {
            printf("M[%d][%d]: ", i, j);
            scanf("%d", &matriz_M[i][j]);
            soma_linhas_M[i] += matriz_M[i][j];
        }
    }

    printf("\n--- Preenchimento da Matriz N (%dx%d) ---\n", COLUNAS_M, COLUNAS_N);
    for (int i = 0; i < COLUNAS_M; i++) {
        for (int j = 0; j < COLUNAS_N; j++) {
            printf("N[%d][%d]: ", i, j);
            scanf("%d", &matriz_N[i][j]);
            soma_colunas_N[j] += matriz_N[i][j];
        }
    }

    printf("\n--- Soma das Linhas de M com Colunas de N ---\n");
    printf("Soma de cada linha de M e sua respectiva soma de coluna de N:\n");
    for (int i = 0; i < LINHAS_M; i++) {
        for (int j = 0; j < COLUNAS_N; j++) {
            printf("Soma (Linha %d de M + Coluna %d de N): %d\n", i, j, soma_linhas_M[i] + soma_colunas_N[j]);
        }
    }

    return 0;
}