#include <stdio.h>
#include <stdlib.h>

/*
===================================================================
EXERCÍCIO 8: ACERCA DE ALOCAÇÃO DINÂMICA DE MEMÓRIA
===================================================================

a) Qual o comportamento da função free?
-------------------------------------------------------------------
A função free() liberação o bloco de memória que foi previamente 
alocado dinamicamente (por malloc, calloc ou realloc), devolvendo 
esse espaço ao sistema operacional.

b) Após chamar free, o ponteiro pode ser utilizado?
-------------------------------------------------------------------
Não diretamente para acessar dados. Após o free(), o ponteiro se torna 
um "dangling pointer" (ponteiro pendente/dangling), pois continua 
apontando para o endereço de memória que já foi liberado. Acessá-lo 
pode causar comportamento indefinido. Boa prática: atribuir NULL logo 
após a liberação (ptr = NULL).

c) O que causa vazamentos de memória (memory leak)?
-------------------------------------------------------------------
Ocorre quando alocamos memória dinamicamente (ex: malloc) e perdemos 
a referência/ponteiro para essa área sem antes chamar a função free(). 
A memória permanece ocupada inutilmente até o programa encerrar.

d) O que a instrução malloc retorna quando não consegue realizar a alocação?
-------------------------------------------------------------------
Retorna o ponteiro nulo (NULL), indicando falha por falta de memória 
disponível no sistema.

e) Explique a instrução calloc:
-------------------------------------------------------------------
A função calloc() aloca memória para um determinado número de elementos 
de um certo tamanho e, diferentemente do malloc, INICIALIZA TODOS OS 
BYTES ALOCADOS COM ZERO.
Sintaxe: calloc(quantidade_elementos, tamanho_cada_elemento);

f) Qual a diferença entre as instruções malloc e calloc?
-------------------------------------------------------------------
1. Parâmetros: O malloc recebe apenas o tamanho total em bytes (1 argumento). 
   O calloc recebe a quantidade de itens e o tamanho de cada um (2 argumentos).
2. Inicialização: O malloc NÃO limpa a memória (contém "lixo" de memória). 
   O calloc limpa e preenche todos os bytes alocados com zero (0).
*/

int main() {
    return 0;
}