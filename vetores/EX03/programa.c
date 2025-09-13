#include <stdio.h>

#define NUM_PRODUTOS 10

int main() {
    int codigoProduto[NUM_PRODUTOS];
    int estoque[NUM_PRODUTOS];
    int i;
    int codigoCliente, codigoCompra, quantidade;
    int produtoExiste;

    printf("--- Cadastro Inicial de Produtos ---\n");
    for (i = 0; i < NUM_PRODUTOS; i++) {
        printf("Código do produto %d: ", i + 1);
        scanf("%d", &codigoProduto[i]);
        printf("Estoque inicial do produto %d: ", codigoProduto[i]);
        scanf("%d", &estoque[i]);
    }

    printf("\n--- Processamento de Pedidos ---\n");
    printf("Digite o código do cliente (0 para sair), código do produto e quantidade:\n");

    while (1) {
        printf("Código do cliente: ");
        scanf("%d", &codigoCliente);
        if (codigoCliente == 0) {
            break;
        }

        printf("Código do produto desejado: ");
        scanf("%d", &codigoCompra);
        printf("Quantidade desejada: ");
        scanf("%d", &quantidade);

        produtoExiste = 0;
        int indiceProduto = -1;

        for (i = 0; i < NUM_PRODUTOS; i++) {
            if (codigoProduto[i] == codigoCompra) {
                produtoExiste = 1;
                indiceProduto = i;
                break;
            }
        }

        if (!produtoExiste) {
            printf("Código inexistente.\n");
        } else {
            if (estoque[indiceProduto] >= quantidade) {
                printf("Pedido atendido. Obrigado e volte sempre.\n");
                estoque[indiceProduto] -= quantidade;
            } else {
                printf("Não temos estoque suficiente dessa mercadoria.\n");
            }
        }
    }

    printf("\n--- Estoque Atualizado ---\n");
    for (i = 0; i < NUM_PRODUTOS; i++) {
        printf("Produto %d (Código: %d) - Estoque: %d\n", i + 1, codigoProduto[i], estoque[i]);
    }

    return 0;
}