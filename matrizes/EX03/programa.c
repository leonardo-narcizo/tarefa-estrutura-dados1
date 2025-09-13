#include <stdio.h>
#include <limits.h>

int main() {
    int matriz[6][3];
    int maior_elemento = INT_MIN;
    int menor_elemento = INT_MAX;
    int linha_maior, coluna_maior;
    int linha_menor, coluna_menor;

    printf("Preencha a matriz 6x3:\n");
    for (int i = 0; i < 6; i++) {
        for (int j = 0; j < 3; j++) {
            printf("Elemento [%d][%d]: ", i, j);
            scanf("%d", &matriz[i][j]);

            if (matriz[i][j] > maior_elemento) {
                maior_elemento = matriz[i][j];
                linha_maior = i;
                coluna_maior = j;
            }

            if (matriz[i][j] < menor_elemento) {
                menor_elemento = matriz[i][j];
                linha_menor = i;
                coluna_menor = j;
            }
        }
    }

    printf("\nMatriz preenchida:\n");
    for (int i = 0; i < 6; i++) {
        for (int j = 0; j < 3; j++) {
            printf("%d\t", matriz[i][j]);
        }
        printf("\n");
    }

    printf("\nMaior elemento: %d na posição [%d][%d]\n", maior_elemento, linha_maior, coluna_maior);
    printf("Menor elemento: %d na posição [%d][%d]\n", menor_elemento, linha_menor, coluna_menor);

    return 0;
}