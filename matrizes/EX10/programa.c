#include <stdio.h>

#define TAMANHO 5

int main() {
    int matriz[TAMANHO][TAMANHO];
    int soma_linha4 = 0;
    int soma_coluna2 = 0;
    int soma_diagonal_principal = 0;
    int soma_diagonal_secundaria = 0;
    int soma_total = 0;

    printf("Preencha a matriz %dx%d:\n", TAMANHO, TAMANHO);
    for (int i = 0; i < TAMANHO; i++) {
        for (int j = 0; j < TAMANHO; j++) {
            printf("Elemento [%d][%d]: ", i, j);
            scanf("%d", &matriz[i][j]);

            if (i == 3) {
                soma_linha4 += matriz[i][j];
            }

            if (j == 1) {
                soma_coluna2 += matriz[i][j];
            }

            if (i == j) {
                soma_diagonal_principal += matriz[i][j];
            }

            if (i + j == TAMANHO - 1) {
                soma_diagonal_secundaria += matriz[i][j];
            }

            soma_total += matriz[i][j];
        }
    }

    printf("\nMatriz preenchida:\n");
    for (int i = 0; i < TAMANHO; i++) {
        for (int j = 0; j < TAMANHO; j++) {
            printf("%d\t", matriz[i][j]);
        }
        printf("\n");
    }

    printf("\n--- Somas Calculadas ---\n");
    printf("Soma dos elementos da linha 4 (índice 3): %d\n", soma_linha4);
    printf("Soma dos elementos da coluna 2 (índice 1): %d\n", soma_coluna2);
    printf("Soma dos elementos da diagonal principal: %d\n", soma_diagonal_principal);
    printf("Soma dos elementos da diagonal secundária: %d\n", soma_diagonal_secundaria);
    printf("Soma de todos os elementos da matriz: %d\n", soma_total);

    return 0;
}