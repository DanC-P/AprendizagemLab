#include <stdio.h>
#include <stdlib.h>

int main() {

    /* // Operadores relacionais são usados para comparar dois valores ou expressões e retornam um valor booleano (verdadeiro ou falso)
    // Forma Geral
    valor1 "operador_relacional" valor2;
    
    // Resultado da comparação
    0: a comparação é falsa
    1: a comparação é verdadeira */

    /* // Operadores relacionais
    > "Maior do que"
    >= "Maior ou igual a"
    < "Menor do que"
    <= "Menor ou igual a"
    == "Igual a" // Lembre-se que é '==' e não '=', um é valor de comparação e o outro é um operador de atribuição
    != "Diferente de" */

    /* int x = 5, y = 3;

    printf("Resultado = %d \n", x > 4); // x é maior que 4? (1 - verdadeiro)
    printf("Resultado = %d \n", x >= y+2); // x é maior ou igual a y + 2? (1 - verdadeiro), pois é feita a soma primeiro (y + 2 = 5) e depois a comparação (x >= 5) */

    /* int x = 5, y = 3;

    printf("Resultado = %d \n", x < y); // x é menor que y? (0 - falso)
    printf("Resultado = %d \n", x <= 6); // x é menor ou igual a 6? (1 - verdadeiro) */

    int x = 5, y = 3;

    printf("Resultado = %d\n", x == 4); // x é igual a 4? (0 - falso)
    printf("Resultado = %d\n", x-2 != y); // x - 2 é diferente de y? (0 - falso), pois é feita a subtração primeiro (x - 2 = 3) e depois a comparação (3 != y)
    printf("Resultado = %d\n", x = 4); // ERRADO, pois está fazendo uma atribuição e não uma comparação, o correto é usar '==' para comparação

    system("pause");
    return 0;
}