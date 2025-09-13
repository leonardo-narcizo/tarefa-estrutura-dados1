#include <stdio.h>

int main() {
    int vetor[6];
    int i;
    int qtdPares = 0;
    int qtdImpares = 0;

    printf("Digite seis números inteiros:\n");
    for (i = 0; i < 6; i++) {
        printf("Elemento %d: ", i + 1);
        scanf("%d", &vetor[i]);
    }

    printf("\n--- Resultados ---\n");

    printf("Números pares: ");
    for (i = 0; i < 6; i++) {
        if (vetor[i] % 2 == 0) {
            printf("%d ", vetor[i]);
            qtdPares++;
        }
    }
    printf("\nQuantidade de números pares: %d\n", qtdPares);

    printf("Números ímpares: ");
    for (i = 0; i < 6; i++) {
        if (vetor[i] % 2 != 0) {
            printf("%d ", vetor[i]);
            qtdImpares++;
        }
    }
    printf("\nQuantidade de números ímpares: %d\n", qtdImpares);

    return 0;
}