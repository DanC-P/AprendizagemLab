#include <stdio.h>
#include <stdlib.h>

int main() {

    /* // Operadores lógicos são usados para combinar expressões relacionais e retornam um valor booleano (verdadeiro ou falso)
    // Operadores lógicos
    && Operador "E" (AND)
    || Operador "OU" (OR)

    // Forma Geral
    expressão "operador lógico" expressão;

    // Resultado da operação
    0: a operação é falsa
    1: a operação é verdadeira */

    /* // Operador E (&&) : O resultado é 1 (verdadeiro) apenas se ambas as expressões também forem 1 (verdadeiras)
    // do contrário, o resultado é 0 (falso)
    int r, x = 5, y = 3;
    r = (x > 2) && (y < x);
    printf("Resultado = %d\n", r); // Resultado: 1 (verdadeiro), pois x > 2 é verdadeiro (5 > 2) e y < x é verdadeiro (3 < 5)

    r = (x%2 == 0) && (y > 0);
    printf("Resultado = %d\n", r); // Resultado: 0 (falso), pois x%2 == 0 é falso (5%2 = 1) e y > 0 é verdadeiro (3 > 0) */

    /* // Operador OU (||): O resultado é 1 (verdadeiro) se uma das expressões for 1 (verdadeira)
    // O resultado é 0 (falso) apenas se ambas as expressões forem 0 (falsas)
    int r, x = 5, y = 3;
    r = (x > 2) || (y < x);
    printf("Resultado = %d\n", r); // Resultado: 1 (verdadeiro), pois x > 2 é verdadeiro (5 > 2) e y < x é verdadeiro (3 < 5)
    
    r = (x%2 == 0) || (y < 0);
    printf("Resultado = %d\n", r); // Resultado: 0 (falso), pois x%2 == 0 é falso (5%2 = 1) e y < 0 é falso (3 < 0) */

    /* // Operador de Negação (!): Inverte o valor lógico de uma expressão, ou seja, se a expressão for 1 (verdadeira), o resultado será 0 (falso) e vice-versa
    ! Operador "NEGAÇÃO" (NOT)

    // Forma Geral
    !(expressão) // A expressão podendo ser tanto lógica quanto relacional

    // Resultado da operação
    0: se a operação é falsa (0) ela passa a valer 1 (verdadeiro)
    1: se a operação é verdadeira (1) ela passa a valer 0 (falsa) */

    /* int r, x = 5, y = 3;
    r = !(x>4);
    printf("Resultado = %d\n", r); // Resultado: 0 (falso), pois x > 4 é verdadeiro (5 > 4) e a negação inverte o valor para falso (0)

    r = !((x>7) && (x>y));
    printf("Resultado = %d\n", r); // Resultado: 1 (verdadeiro), pois (x>7) && (x>y) é falso (0) e a negação inverte o valor para verdadeiro (1) */

    /* // Tabela Verdade
    A   B   !A  !B  A&&B    A||B
    0   0   1   1    0       0
    0   1   1   0    0       1
    1   0   0   1    0       1
    1   1   0   0    1       1 */

    system("pause");
    return 0;
}