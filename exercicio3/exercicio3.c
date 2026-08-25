#include <stdio.h>

int main() {
 int a = 5;
 int b = 11;
 float c;

 scanf("%d %d", &a, &b);

 if(a > b || !(a > 0)) {
 c = (float)(b / a);
 } 
 else {
 c = (float)(a / b);
}
 printf("%.2f\n", c);
return 0;
}
/*

Saída do programa: 0.00

Explicação:
1. A condição (5 > 11 && 5 > 0) é FALSA, portanto o programa executa o bloco ELSE.
2. A operação (5 / 11) entre dois números inteiros resulta em 0 (o C descarta a parte decimal).
3. Ao converter para float e exibir com %.2f, a saída final é 0.00.
*/