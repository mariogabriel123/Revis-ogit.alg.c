#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct Aluno {
    char nome[100];
    int faltas;
    float nota;
    struct Aluno *prox;
} aluno_t;

// Funcao para criar e inserir um novo aluno no final da lista
void inserir_aluno(aluno_t **head, const char *nome, int faltas, float nota) {
    aluno_t *novo = (aluno_t *) malloc(sizeof(aluno_t));
    if (novo == NULL) {
        printf("Erro ao alocar memoria!\n");
        return;
    }

    strcpy(novo->nome, nome);
    novo->faltas = faltas;
    novo->nota = nota;
    novo->prox = NULL;

    if (*head == NULL) {
        *head = novo;
    } else {
        aluno_t *temp = *head;
        while (temp->prox != NULL) {
            temp = temp->prox;
        }
        temp->prox = novo;
    }
}

int main() {
    aluno_t *aluno_root = NULL;

    // Carregando dados de exemplo na lista encadeada
    inserir_aluno(&aluno_root, "Maria Silva", 2, 8.5);
    inserir_aluno(&aluno_root, "João Santos", 10, 5.0);
    inserir_aluno(&aluno_root, "Ana Costa", 1, 9.0);

    // Percorrendo a lista encadeada e exibindo os dados
    printf("=== LISTA DE ALUNOS ===\n\n");
    aluno_t *atual = aluno_root;
    int i = 1;

    while (atual != NULL) {
        printf("Aluno %d:\n", i++);
        printf("  Nome: %s\n", atual->nome);
        printf("  Faltas: %d\n", atual->faltas);
        printf("  Nota: %.2f\n", atual->nota);
        
        if (atual->nota >= 7.0 && atual->faltas <= 5) {
            printf("  Situacao: APROVADO\n");
        } else {
            printf("  Situacao: REPROVADO\n");
        }
        printf("-----------------------------\n");

        atual = atual->prox;
    }

    // Liberando a memoria alocada para toda a lista
    atual = aluno_root;
    while (atual != NULL) {
        aluno_t *temp = atual;
        atual = atual->prox;
        free(temp);
    }
    aluno_root = NULL;

    return 0;
}