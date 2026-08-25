#include <stdio.h>

int main() {
    float nota, frequencia;

    printf("Digite a nota do aluno (0 a 10): ");
    scanf("%f", &nota);

    printf("Digite a frequencia do aluno em %% (0 a 100): ");
    scanf("%f", &frequencia);

    // Validação de aprovação em um único IF usando o operador && (E)
    if (nota >= 7.0 && frequencia >= 75.0) {
        printf("Estudante APROVADO!\n");
    } else {
        printf("Estudante REPROVADO!\n");
    }

    return 0;
}