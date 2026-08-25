#include <stdio.h>

int main() {
    int a = 1, b = 2, c = 3, d = 4, e = 5;

    printf("a * b / c = %.3f\n", (float)a * b / c);
    printf("a * b %% c + 1 = %d\n", a * b % c + 1);
    printf("++a * b - c-- = %d\n", ++a * b - c--);
    printf("7 - --b * ++d = %d\n", 7 - --b * ++d);
    printf("a / b / c = %.3f\n", (float)a / b / c);
    printf("7 + c * --d / (float)e = %.3f\n", 7 + c * --d / (float)e);
    printf("2 + a %% -b + c + 1 = %d\n", 2 + a % -b + c + 1);
    printf("39.0 / -++e + 29 %% c = %.3f\n", 39.0 / -++e + 29 % c);
    printf("7 - ++a %% (3 + b) = %d\n", 7 - ++a % (3 + b));

    return 0;
}
/*
ANÁLISE DAS VARIÁVEIS APÓS A EXECUÇÃO 

Valores Iniciais:
a = 1, b = 2, c = 3, d = 4, e = 5

1. printf("a * b / c = %.3f\n", (float)a * b / c);
   - Cálculo: 1.0 * 2 / 3 = 0.667
   - Variáveis: a=1, b=2, c=3, d=4, e=5 (nenhuma alterada)

2. printf("a * b %% c + 1 = %d\n", a * b % c + 1);
   - Cálculo: 1 * 2 % 3 + 1 = 3
   - Variáveis: a=1, b=2, c=3, d=4, e=5 (nenhuma alterada)

3. printf("++a * b - c-- = %d\n", ++a * b - c--);
   - ++a incrementa 'a' antes do cálculo (a vira 2)
   - c-- usa 'c' (3) e decrementa depois (c vira 2)
   - Cálculo: 2 * 2 - 3 = 1
   - Variáveis: a=2, b=2, c=2, d=4, e=5

4. printf("7 - --b * ++d = %d\n", 7 - --b * ++d);
   - --b decrementa 'b' antes (b vira 1)
   - ++d incrementa 'd' antes (d vira 5)
   - Cálculo: 7 - (1 * 5) = 2
   - Variáveis: a=2, b=1, c=2, d=5, e=5

5. printf("a / b / c = %.3f\n", (float)a / b / c);
   - Cálculo: 2.0 / 1 / 2 = 1.000
   - Variáveis: a=2, b=1, c=2, d=5, e=5 (nenhuma alterada)

6. printf("7 + c * --d / (float)e = %.3f\n", 7 + c * --d / (float)e);
   - --d decrementa 'd' antes (d vira 4)
   - Cálculo: 7 + (2 * 4) / 5.0 = 8.600
   - Variáveis: a=2, b=1, c=2, d=4, e=5

7. printf("2 + a %% -b + c + 1 = %d\n", 2 + a % -b + c + 1);
   - Cálculo: 2 + (2 % -1) + 2 + 1 = 5
   - Variáveis: a=2, b=1, c=2, d=4, e=5 (nenhuma alterada)

8. printf("39.0 / -++e + 29 %% c = %.3f\n", 39.0 / -++e + 29 % c);
   - ++e incrementa 'e' antes (e vira 6)
   - Cálculo: (39.0 / -6.0) + (29 % 2) = -6.5 + 1 = -5.500
   - Variáveis: a=2, b=1, c=2, d=4, e=6

9. printf("7 - ++a %% (3 + b) = %d\n", 7 - ++a % (3 + b));
   - ++a incrementa 'a' antes (a vira 3)
   - Cálculo: 7 - (3 % 4) = 7 - 3 = 4
   - Variáveis: a=3, b=1, c=2, d=4, e=6

=== VALORES FINAIS DAS VARIÁVEIS ===
a = 3
b = 1
c = 2
d = 4
e = 6
*/