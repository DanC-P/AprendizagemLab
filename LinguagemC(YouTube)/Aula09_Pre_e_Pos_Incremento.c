#include <stdio.h>
#include <stdlib.h>

int main() {

    /* int x = 10, y = 10;
    x++; // Pós-incremento: o valor de x é usado na expressão e depois incrementado em 1
    ++y; // Pré-incremento: o valor de y é incrementado em 1 e depois usado na expressão
    printf("x = %d \n", x); // Resultado: 11
    printf("y = %d \n", y); // Resultado: 11 */

    /* int x = 10, y = 10;
    x--; // Pós-decremento: o valor de x é usado na expressão e depois decrementado em 1
    --y; // Pré-decremento: o valor de y é decrementado em 1 e depois usado na expressão
    printf("x = %d \n", x); // Resultado: 9
    printf("y = %d \n", y); // Resultado: 9 */

    int x = 10, y = 10;
    y = x++; // y recebe o valor de x (10) e depois x é incrementado para 11
    // y = x;
    // x++;
    printf("x = %d \n", x); // Resultado: 11
    printf("y = %d \n", y); // Resultado: 10
    // A ordem de execução de pós ou pré incremento ou decremento é somente relevante quando misturamos o uso deles após uma atribuição
    // No caso o exemplo acima é pós-incremento, pois primeiro é feito a atribuição e depois o incremento

    int x = 10, y = 10;
    y = ++x; // x é incrementado para 11 e depois y recebe o valor de x (11)
    // x++;
    // y = x;
    printf("x = %d \n", x); // Resultado: 11
    printf("y = %d \n", y); // Resultado: 11
    // No caso o exemplo acima é pré-incremento, pois primeiro é feito o incremento e depois a atribuição

    system("pause");
    return 0;
}