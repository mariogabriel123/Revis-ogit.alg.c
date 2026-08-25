#include <stdio.h>

 int main() {
 int y = 5;
 int z = 11;
 int w;
 w = y + z;
 if (y > z) {
 w = y * z;
 }
 printf("%d", w);
 return 0;
 }

 /*Resultado de w: 16.
 
 Explicação: como já foi definido que o y é menor que z, a conta que será feita será y + z(5 + 11), que irá resultar em 16.
 */