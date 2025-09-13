#include <stdio.h>

int main() {
    int vetor[7];
    int i;

    printf("Digite sete números inteiros:\n");
    for (i = 0; i < 7; i++) {
        printf("Elemento %d: ", i + 1);
        scanf("%d", &vetor[i]);
    }

    printf("\n--- Resultados ---\n");

    // Mostra múltiplos de 2
    printf("Números múltiplos de 2: ");
    for (i = 0; i < 7; i++) {
        if (vetor[i] % 2 == 0) {
            printf("%d ", vetor[i]);
        }
    }
    printf("\n");

    printf("Números múltiplos de 3: ");
    for (i = 0; i < 7; i++) {
        if (vetor[i] % 3 == 0) {
            printf("%d ", vetor[i]);
        }
    }
    printf("\n");

    printf("Números múltiplos de 2 e 3: ");
    for (i = 0; i < 7; i++) {
        if (vetor[i] % 2 == 0 && vetor[i] % 3 == 0) {
            printf("%d ", vetor[i]);
        }
    }
    printf("\n");

    return 0;
}