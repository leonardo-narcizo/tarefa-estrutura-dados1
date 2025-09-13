#include <stdio.h>

int main() {
    float vendas[12][4];
    float total_mes[12] = {0};
    float total_semana[4] = {0};
    float total_ano = 0;

    char *nomes_meses[] = {
        "Janeiro", "Fevereiro", "Março", "Abril", "Maio", "Junho",
        "Julho", "Agosto", "Setembro", "Outubro", "Novembro", "Dezembro"
    };

    printf("--- Registro de Vendas da Loja ---\n");
    for (int i = 0; i < 12; i++) {
        printf("\n%s:\n", nomes_meses[i]);
        for (int j = 0; j < 4; j++) {
            printf("  Semana %d: R$ ", j + 1);
            scanf("%f", &vendas[i][j]);

            total_mes[i] += vendas[i][j];
            total_semana[j] += vendas[i][j];
            total_ano += vendas[i][j];
        }
    }

    printf("\n--- Totais de Vendas ---\n");

    // Total vendido em cada mês
    printf("Total vendido em cada mês:\n");
    for (int i = 0; i < 12; i++) {
        printf("  %s: R$ %.2f\n", nomes_meses[i], total_mes[i]);
    }

    // Total vendido em cada semana
    printf("\nTotal vendido em cada semana durante o ano:\n");
    for (int j = 0; j < 4; j++) {
        printf("  Semana %d: R$ %.2f\n", j + 1, total_semana[j]);
    }

    // Total vendido pela loja no ano
    printf("\nTotal vendido pela loja no ano: R$ %.2f\n", total_ano);

    return 0;
}