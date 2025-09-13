#include <stdio.h>
#include <string.h> // Para usar strcpy

#define NUM_PRODUTOS 10

int main() {
    char nomesProdutos[NUM_PRODUTOS][50];
    int codigosProdutos[NUM_PRODUTOS];
    float precosProdutos[NUM_PRODUTOS];
    float novosPrecos[NUM_PRODUTOS];
    int i;
    int codPar;
    float precoAlto;

    printf("--- Cadastro de Produtos ---\n");
    for (i = 0; i < NUM_PRODUTOS; i++) {
        printf("Nome do produto %d: ", i + 1);
        scanf("%s", nomesProdutos[i]);

        printf("Código do produto %s: ", nomesProdutos[i]);
        scanf("%d", &codigosProdutos[i]);

        printf("Preço do produto %s: R$ ", nomesProdutos[i]);
        scanf("%f", &precosProdutos[i]);
    }

    printf("\n--- Relatório de Produtos com Aumento de Preço ---\n");
    printf("Nome\t\tCódigo\tPreço Original\tNovo Preço\n");

    for (i = 0; i < NUM_PRODUTOS; i++) {
        codPar = (codigosProdutos[i] % 2 == 0);
        precoAlto = (precosProdutos[i] > 1000.0);

        if (codPar && precoAlto) {
            novosPrecos[i] = precosProdutos[i] * 1.20;
            printf("%s\t\t%d\t%.2f\t\t%.2f\n", nomesProdutos[i], codigosProdutos[i], precosProdutos[i], novosPrecos[i]);
        } else if (codPar) {
            novosPrecos[i] = precosProdutos[i] * 1.15;
            printf("%s\t\t%d\t%.2f\t\t%.2f\n", nomesProdutos[i], codigosProdutos[i], precosProdutos[i], novosPrecos[i]);
        } else if (precoAlto) {
            novosPrecos[i] = precosProdutos[i] * 1.10;
            printf("%s\t\t%d\t%.2f\t\t%.2f\n", nomesProdutos[i], codigosProdutos[i], precosProdutos[i], novosPrecos[i]);
        }
    }

    return 0;
}