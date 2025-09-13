#include <stdio.h>
#include <string.h>

#define NUM_VENDEDORES 10

int main() {
    char nomes[NUM_VENDEDORES][50];
    float vendas[NUM_VENDEDORES];
    float comissaoPercentual[NUM_VENDEDORES];
    float comissaoValor[NUM_VENDEDORES];
    int i;
    float totalVendasGeral = 0.0;
    float maiorComissao = -1.0, menorComissao = 9999999.9;
    int indiceMaior = -1, indiceMenor = -1;

    printf("--- Cadastro de Vendedores e Vendas ---\n");
    for (i = 0; i < NUM_VENDEDORES; i++) {
        printf("Nome do vendedor %d: ", i + 1);
        scanf("%s", nomes[i]);

        printf("Total de vendas do vendedor %s: R$ ", nomes[i]);
        scanf("%f", &vendas[i]);

        printf("Percentual de comissão (ex: 0.05 para 5%%): ");
        scanf("%f", &comissaoPercentual[i]);

        comissaoValor[i] = vendas[i] * comissaoPercentual[i];
        totalVendasGeral += vendas[i];

        if (comissaoValor[i] > maiorComissao) {
            maiorComissao = comissaoValor[i];
            indiceMaior = i;
        }

        if (comissaoValor[i] < menorComissao) {
            menorComissao = comissaoValor[i];
            indiceMenor = i;
        }
    }

    printf("\n--- Relatório de Comissões ---\n");
    for (i = 0; i < NUM_VENDEDORES; i++) {
        printf("Vendedor: %s - Valor a receber de comissão: R$ %.2f\n", nomes[i], comissaoValor[i]);
    }

    printf("\nTotal geral de vendas de todos os vendedores: R$ %.2f\n", totalVendasGeral);

    if (indiceMaior != -1) {
        printf("Maior valor a receber: R$ %.2f (Vendedor: %s)\n", maiorComissao, nomes[indiceMaior]);
    }
    if (indiceMenor != -1) {
        printf("Menor valor a receber: R$ %.2f (Vendedor: %s)\n", menorComissao, nomes[indiceMenor]);
    }

    return 0;
}