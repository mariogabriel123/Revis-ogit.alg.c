#include <stdio.h>

/*

a) Explique os diferentes modos de abertura de arquivos:
-------------------------------------------------------------------
- "r"  (Read): Abre para leitura. O arquivo DEVE existir na pasta.
- "w"  (Write): Abre para escrita. Cria um arquivo novo ou SOBRESCREVE
        (apaga) todo o conteúdo caso ele já exista.
- "a"  (Append): Abre para escrita no final do arquivo. Preserva os 
        dados existentes e adiciona novos dados ao fim.
- "r+" (Read/Write): Abre para leitura e escrita. O arquivo DEVE existir.
- "w+" (Read/Write): Abre para leitura e escrita, porem sobrescreve o arquivo.
- "a+" (Read/Write): Abre para leitura e escrita, anexando novos dados ao final.
- Sufixo "b" (ex: "rb", "wb", "ab"): Indica abertura em modo binario.

b) Explique o funcionamento das funcoes fgets, fprintf, fread, fwrite:
-------------------------------------------------------------------
- fgets(): Le uma sequencia de caracteres/linha de um arquivo de texto
  (ou do teclado) ate encontrar quebra de linha ('\n') ou atingir o limite.
  Sintaxe: fgets(buffer, tamanho_maximo, ponteiro_arquivo);

- fprintf(): Funciona como o printf padrao, mas escreve texto formatado
  diretamente em um arquivo.
  Sintaxe: fprintf(ponteiro_arquivo, "texto formatado %d", variavel);

- fread(): Le blocos de dados em formato binario a partir de um arquivo
  e carrega diretamente para a memoria (variaveis/estruturas).
  Sintaxe: fread(ponteiro_dados, tamanho_elemento, quantidade, ponteiro_arquivo);

- fwrite(): Escreve blocos de dados em formato binario da memoria 
  diretamente para o arquivo.
  Sintaxe: fwrite(ponteiro_dados, tamanho_elemento, quantidade, ponteiro_arquivo);
*/

int main() {
    return 0;
}