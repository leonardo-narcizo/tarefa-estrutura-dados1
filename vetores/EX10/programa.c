#include <stdio.h>

#define TAMANHO_VETOR1 10
#define TAMANHO_VETOR2 5

int main() {
    int vetor1[TAMANHO_VETOR1];
    int vetor2[TAMANHO_VETOR2];
    int i, j;

    int vetorSomaPares[TAMANHO_VETOR1];
    int vetorContagemDivisores[TAMANHO_VETOR1];

    printf("--- Preenchimento do Primeiro Vetor ---\n");
    for (i = 0; i < TAMANHO_VETOR1; i++) {
        printf("Elemento %d do vetor1: ", i + 1);
        scanf("%d", &vetor1[i]);
    }

    printf("\n--- Preenchimento do Segundo Vetor ---\n");
    for (i = 0; i < TAMANHO_VETOR2; i++) {
        printf("Elemento %d do vetor2: ", i + 1);
        scanf("%d", &vetor2[i]);
    }

    printf("\n--- Primeiro Vetor Resultante (Soma de Pares com Vetor2) ---\n");
    for (i = 0; i < TAMANHO_VETOR1; i++) {
        vetorSomaPares[i] = 0;
        if (vetor1[i] % 2 == 0) {
            for (j = 0; j < TAMANHO_VETOR2; j++) {
                vetorSomaPares[i] += vetor2[j];
            }
        } else {
            vetorSomaPares[i] = vetor1[i];
        }
        printf("Resultado %d: %d\n", i + 1, vetorSomaPares[i]);
    }

    printf("\n--- Segundo Vetor Resultante (Contagem de Divisores Ímpares no Vetor2) ---\n");
    for (i = 0; i < TAMANHO_VETOR1; i++) {
        if (vetor1[i] % 2 != 0) {
            int countDivisores = 0;
            for (j = 0; j < TAMANHO_VETOR2; j++) {
                if (vetor2[j] != 0 && vetor1[i] % vetor2[j] == 0) {
                    countDivisores++;
                }
            }
            vetorContagemDivisores[i] = countDivisores;
        } else {
            vetorContagemDivisores[i] = 0;
        }
        printf("Resultado %d: %d\n", i + 1, vetorContagemDivisores[i]);
    }

    return 0;
}