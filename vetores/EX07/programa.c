#include <stdio.h>

#define TAMANHO_VETOR 10

int main() {
    float vetor[TAMANHO_VETOR];
    int i;
    int qtdNegativos = 0;
    float somaPositivos = 0.0;

    printf("Digite dez números reais:\n");
    for (i = 0; i < TAMANHO_VETOR; i++) {
        printf("Elemento %.1f: ", i + 1.0);
        scanf("%f", &vetor[i]);
    }

    for (i = 0; i < TAMANHO_VETOR; i++) {
        if (vetor[i] < 0) {
            qtdNegativos++;
        } else {
            somaPositivos += vetor[i];
        }
    }

    printf("\n--- Resultados ---\n");
    printf("Quantidade de números negativos: %d\n", qtdNegativos);
    printf("Soma dos números positivos: %.2f\n", somaPositivos);

    return 0;
}