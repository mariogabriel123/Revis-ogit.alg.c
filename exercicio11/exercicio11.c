#include <stdio.h>

/*
===================================================================
EXERCÍCIO 11: ESTRUTURAS DE DADOS (PILHA, FILA E LISTA)
===================================================================

a) Qual a diferença entre as estruturas pilha e fila?
-------------------------------------------------------------------
- Pilha (LIFO - Last In, First Out): O último elemento a entrar é o 
  primeiro a sair. As inserções e remoções ocorrem sempre no topo.
- Fila (FIFO - First In, First Out): O primeiro elemento a entrar é o 
  primeiro a sair. Inserções ocorrem no fim e remoções ocorrem no início.

b) Quais as vantagens da fila? Quais suas desvantagens?
-------------------------------------------------------------------
- Vantagens: Garante ordem justa de processamento (primeiro a chegar é o 
  primeiro atendido) e evita que elementos fiquem "presos" indefinidamente.
- Desvantagens: Acesso restrito apenas ao primeiro elemento; em filas 
  estáticas em vetores, pode haver desperdício de memória ao avançar os ponteiros.

c) Quais as vantagens da pilha? Quais suas desvantagens?
-------------------------------------------------------------------
- Vantagens: Estrutura simples, de rápido acesso ao topo, perfeita para 
  rastrear histórico e inverter sequências.
- Desvantagens: Acesso restrito apenas ao elemento do topo; para acessar 
  um elemento no fundo, é preciso desempilhar todos os anteriores.

d) Quais as suas aplicações?
-------------------------------------------------------------------
- Pilha: Botão "Desfazer" (Ctrl+Z) em editores, histórico de navegação 
  da web, controle de chamadas de funções (call stack) e avaliação de expressões.
- Fila: Filas de impressão, gerenciamento de tarefas do sistema operacional, 
  processamento de mensagens/requisições em servidores web.

e) Qual a diferença deles para a lista?
-------------------------------------------------------------------
- Pilhas e Filas são estruturas restritas: só permitem inserção e remoção 
  em posições específicas (topo para pilha; início/fim para fila).
- Listas Encadeadas são flexíveis: permitem inserção, remoção e busca em 
  qualquer posição (início, meio ou fim) a qualquer momento.
*/

int main() {
    return 0;
}