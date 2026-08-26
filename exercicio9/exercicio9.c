#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct Aluno {
    char nome[100];
    int faltas;
    float nota;
} aluno_t;

int main() {
    // 1. Alocacao dinamica via malloc
    aluno_t *aluno = (aluno_t *) malloc(sizeof(aluno_t));

    // Verifica se a alocacao foi bem-sucedida
    if (aluno == NULL) {
        printf("Erro ao alocar memoria!\n");
        return 1;
    }

    // 2. Carregamento dos dados do aluno
    printf("Digite o nome do aluno: ");
    fgets(aluno->nome, sizeof(aluno->nome), stdin);
    aluno->nome[strcspn(aluno->nome, "\n")] = '\0'; // Remove a quebra de linha do final

    printf("Digite a quantidade de faltas: ");
    scanf("%d", &aluno->faltas);

    printf("Digite a nota do aluno: ");
    scanf("%f", &aluno->nota);

    // 3. Exibicao dos dados
    printf("\n=== DADOS DO ALUNO ===\n");
    printf("Nome: %s\n", aluno->nome);
    printf("Faltas: %d\n", aluno->faltas);
    printf("Nota: %.2f\n", aluno->nota);

    // 4. Verificacao de aprovacao (Aprovado se nota >= 7.0)
    if (aluno->nota >= 7.0) {
        printf("Situacao: APROVADO\n");
    } else {
        printf("Situacao: REPROVADO\n");
    }

    // Libera a memoria alocada dinamicamente
    free(aluno);
    aluno = NULL;

    return 0;
}