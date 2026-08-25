#include <stdio.h>

/*
===================================================================
EXERCÍCIO 5: VETORES E STRINGS EM LINGUAGEM C
===================================================================

a) Explique o funcionamento de um vetor e como ele é tratado no C:
-------------------------------------------------------------------
Um vetor (array) é uma estrutura de dados homogênea e estática que
armazena uma sequência de elementos do mesmo tipo em posições 
contíguas de memória. 
Em C, o nome de um vetor funciona internamente como um ponteiro para
o seu primeiro elemento (índice 0). Os elementos são acessados através
de seus índices, variando de 0 até (tamanho - 1).

b) Explique o que é uma string e como ela é tratada em C:
-------------------------------------------------------------------
Uma string em C não existe como um tipo de dado nativo. Ela é tratada
como um vetor de caracteres (char[]) que obrigatoriamente termina com
o caractere nulo '\0' (null terminator). 
Esse caractere de terminação serve para indicar às funções de leitura 
e escrita (como printf e scanf) onde a cadeia de texto termina na memória.
*/

//exemplo de demonstração
int main() {
    
    int vetor_numeros[3] = {10, 20, 30};
    char nome_string[] = "Catolica"; 
    printf("Exemplo de Vetor (posicao 0): %d\n", vetor_numeros[0]);
    printf("Exemplo de String: %s\n", nome_string);

    return 0;
}