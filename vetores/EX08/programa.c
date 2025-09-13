#include <stdio.h>
#include <string.h> // Para usar strcpy

#define NUM_ALUNOS 7

int main() {
    char nomesAlunos[NUM_ALUNOS][50];
    float mediasFinais[NUM_ALUNOS];
    int i;
    float maiorMedia = -1.0;
    int indiceMaiorMedia = -1;

    printf("--- Cadastro de Alunos e Médias ---\n");
    for (i = 0; i < NUM_ALUNOS; i++) {
        printf("Nome do aluno %d: ", i + 1);
        scanf("%s", nomesAlunos[i]);

        printf("Média final do aluno %s: ", nomesAlunos[i]);
        scanf("%f", &mediasFinais[i]);

        if (mediasFinais[i] > maiorMedia) {
            maiorMedia = mediasFinais[i];
            indiceMaiorMedia = i;
        }
    }

    printf("\n--- Relatório de Aprovação e Exame Final ---\n");

    if (indiceMaiorMedia != -1) {
        printf("Aluno com a maior média: %s (Média: %.2f)\n", nomesAlunos[indiceMaiorMedia], maiorMedia);
    }

    printf("\nAlunos que precisam de exame final:\n");
    for (i = 0; i < NUM_ALUNOS; i++) {
        if (mediasFinais[i] < 7.0) {
            float notaNecessaria = 14.0 - mediasFinais[i];

            if (notaNecessaria > 10.0) {
                 printf("%s precisa tirar %.2f para ser aprovado (impossível com nota máxima de 10).\n", nomesAlunos[i], notaNecessaria);
            } else if (notaNecessaria < 0.0) {
                 printf("%s já está aprovado (média atual: %.2f).\n", nomesAlunos[i], mediasFinais[i]);
            }
            else {
                printf("%s precisa tirar %.2f na prova de exame final para ser aprovado.\n", nomesAlunos[i], notaNecessaria);
            }
        }
    }

    return 0;
}