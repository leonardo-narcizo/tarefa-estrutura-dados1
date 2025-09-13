#include <stdio.h>

int main() {
    int matriz[2][4];
    int contadores_linha[2] = {0};
    float soma_pares = 0;
    int quantidade_pares = 0;

    printf("Preencha a matriz 2x4:\n");
    for (int i = 0; i < 2; i++) {
        for (int j = 0; j < 4; j++) {
            printf("Elemento [%d][%d]: ", i, j);
            scanf("%d", &matriz[i][j]);

            if (matriz[i][j] >= 12 && matriz[i][j] <= 20) {
                contadores_linha[i]++;
            }

            if (matriz[i][j] % 2 == 0) {
                soma_pares += matriz[i][j];
                quantidade_pares++;
            }
        }
    }

    printf("\nMatriz preenchida:\n");
    for (int i = 0; i < 2; i++) {
        for (int j = 0; j < 4; j++) {
            printf("%d\t", matriz[i][j]);
        }
        printf("\n");
    }

    printf("\nQuantidade de elementos entre 12 e 20 por linha:\n");
    for (int i = 0; i < 2; i++) {
        printf("Linha %d: %d\n", i, contadores_linha[i]);
    }

    float media_pares = 0;
    if (quantidade_pares > 0) {
        media_pares = soma_pares / quantidade_pares;
    }
    printf("\nMédia dos elementos pares da matriz: %.2f\n", media_pares);

    return 0;
}