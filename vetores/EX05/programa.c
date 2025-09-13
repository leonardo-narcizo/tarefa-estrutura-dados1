#include <stdio.h>

#define ALUNOS_LOGICA 15
#define ALUNOS_LINGUAGEM 10

int main() {
    int matriculasLogica[ALUNOS_LOGICA];
    int matriculasLinguagem[ALUNOS_LINGUAGEM];
    int i, j;
    int alunosEmComum = 0;

    printf("--- Matrículas da Disciplina Lógica ---\n");
    for (i = 0; i < ALUNOS_LOGICA; i++) {
        printf("Matrícula do aluno %d: ", i + 1);
        scanf("%d", &matriculasLogica[i]);
    }

    printf("\n--- Matrículas da Disciplina Linguagem de Programação ---\n");
    for (i = 0; i < ALUNOS_LINGUAGEM; i++) {
        printf("Matrícula do aluno %d: ", i + 1);
        scanf("%d", &matriculasLinguagem[i]);
    }

    printf("\n--- Alunos Cursando Ambas as Disciplinas ---\n");

    for (i = 0; i < ALUNOS_LOGICA; i++) {
        for (j = 0; j < ALUNOS_LINGUAGEM; j++) {
            if (matriculasLogica[i] == matriculasLinguagem[j]) {
                printf("Matrícula: %d\n", matriculasLogica[i]);
                alunosEmComum++;
                break;
            }
        }
    }

    if (alunosEmComum == 0) {
        printf("Nenhum aluno cursa ambas as disciplinas simultaneamente.\n");
    }

    return 0;
}