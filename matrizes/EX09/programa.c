#include <stdio.h>

#define LINHAS 3
#define COLUNAS 3

int main() {
    float matriz[LINHAS][COLUNAS];
    float escalar;
    float matriz_resultante[LINHAS][COLUNAS];

    printf("--- Preenchimento da Matriz (%dx%d) ---\n", LINHAS, COLUNAS);
    for (int i = 0; i < LINHAS; i++) {
        for (int j = 0; j < COLUNAS; j++) {
            printf("Matriz[%d][%d]: ", i, j);
            scanf("%f", &matriz[i][j]);
        }
    }

    printf("\nDigite um valor numérico (escalar): ");
    scanf("%f", &escalar);

    for (int i = 0; i < LINHAS; i++) {
        for (int j = 0; j < COLUNAS; j++) {
            matriz_resultante[i][j] = matriz[i][j] * escalar;
        }
    }

    printf("\n--- Matriz Original (%dx%d) ---\n", LINHAS, COLUNAS);
    for (int i = 0; i < LINHAS; i++) {
        for (int j = 0; j < COLUNAS; j++) {
            printf("%.2f\t", matriz[i][j]);
        }
        printf("\n");
    }

    printf("\n--- Matriz Resultante (Matriz * %.2f) ---\n", escalar);
    for (int i = 0; i < LINHAS; i++) {
        for (int j = 0; j < COLUNAS; j++) {
            printf("%.2f\t", matriz_resultante[i][j]);
        }
        printf("\n");
    }

    return 0;
}