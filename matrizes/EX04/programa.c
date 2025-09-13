#include <stdio.h>
#include <string.h>

#define NUM_ALUNOS 15
#define NUM_PROVAS 5

int main() {
    float notas[NUM_ALUNOS][NUM_PROVAS];
    char nomes[NUM_ALUNOS][50];
    float medias_alunos[NUM_ALUNOS];
    float soma_notas_classe = 0;

    printf("--- Cadastro de Alunos e Notas ---\n");
    for (int i = 0; i < NUM_ALUNOS; i++) {
        printf("Nome do aluno %d: ", i + 1);
        scanf("%s", nomes[i]);

        printf("Notas do aluno %s:\n", nomes[i]);
        for (int j = 0; j < NUM_PROVAS; j++) {
            printf("  Prova %d: ", j + 1);
            scanf("%f", &notas[i][j]);
            medias_alunos[i] += notas[i][j];
        }
        medias_alunos[i] /= NUM_PROVAS;
        soma_notas_classe += medias_alunos[i];
    }

    printf("\n--- Resultados dos Alunos ---\n");
    for (int i = 0; i < NUM_ALUNOS; i++) {
        printf("Aluno: %s\n", nomes[i]);
        printf("  Média Aritmética: %.2f\n", medias_alunos[i]);

        if (medias_alunos[i] >= 7.0) {
            printf("  Situação: Aprovado\n");
        } else if (medias_alunos[i] < 5.0) {
            printf("  Situação: Reprovado\n");
        } else {
            printf("  Situação: Exame\n");
        }
    }

    float media_classe = soma_notas_classe / NUM_ALUNOS;
    printf("\n--- Média da Classe ---\n");
    printf("Média geral da turma: %.2f\n", media_classe);

    return 0;
}