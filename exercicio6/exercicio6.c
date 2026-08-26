#include <stdio.h> // fun¸c~oes de entrada e sa´ıda de dados

 int main() {
 int i;

 i = 0;

 // while verifica primeiro, depois executa
 while (i < 10) {
 printf("while: %d\n", i);
 i++;
 }

 // do executa, depois verifica
 do {
 printf("do: %d\n", i);
 i++;
 } while (i < 10);

return 0;
 }

/*
RESPOSTAS 

a) Qual a saída do programa acima?
-------------------------------------------------------------------
while: 0
while: 1
while: 2
while: 3
while: 4
while: 5
while: 6
while: 7
while: 8
while: 9
do: 10

b) Qual a diferença entre o while e o do..while?
   R: O 'while' testa a condição ANTES de executar o bloco. O 'do-while'
      executa o bloco PRIMEIRO e só testa a condição no final.

c) Como fica a implementação do bloco?
   R: No 'while' o bloco fica entre chaves logo após a condição:
      while (condicao) { ... }
      No 'do-while' o bloco fica entre o 'do' e o 'while':
      do { ... } while (condicao);

d) Qual a diferença entre while e for? Quando usar um ou outro?
   R: O 'for' agrupa a inicialização, condição e incremento na mesma linha,
      sendo ideal para quando sabemos o número EXATO de repetições.
      O 'while' é ideal para quando NÃO sabemos quantas vezes o loop vai rodar,
      dependendo de uma condição dinâmica para parar.
*/