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

b) Qual a principal diferença entre o while e o do-while?
-------------------------------------------------------------------
A principal diferença é o momento da verificação da condição. 
O 'while' testa a condição ANTES de executar o bloco. O 'do-while'
executa o bloco PRIMEIRO e só testa a condição no final.

c) Em que situação o do-while é obrigatoriamente executado pelo menos uma vez?
-------------------------------------------------------------------
O 'do-while' é SEMPRE executado pelo menos uma vez, independentemente
de a condição ser verdadeira ou falsa, pois a checagem só ocorre 
após a primeira execução do bloco.

d) Qual a vantagem do while em relação ao do-while?
-------------------------------------------------------------------
A vantagem do 'while' é a segurança de impedir a execução do bloco
caso a condição inicial já seja falsa, evitando operações indesejadas
ou processamento desnecessário antes da validação.
*/