#include <stdio.h>

#define TAMANHO_VETOR 15

int main() {
    int vetor[TAMANHO_VETOR];
    int i;
    int encontrou30 = 0;

    printf("Digite quinze números inteiros:\n");
    for (i = 0; i < TAMANHO_VETOR; i++) {
        printf("Elemento %d: ", i + 1);
        scanf("%d", &vetor[i]);
    }

    printf("\n--- Posições do número 30 ---\n");

    for (i = 0; i < TAMANHO_VETOR; i++) {
        if (vetor[i] == 30) {
            printf("O número 30 foi encontrado na posição %d.\n", i);
            encontrou30 = 1;
        }
    }

    if (!encontrou30) {
        printf("O número 30 não foi encontrado no vetor.\n");
    }

    return 0;
}