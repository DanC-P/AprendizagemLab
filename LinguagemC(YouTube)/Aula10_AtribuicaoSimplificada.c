#include <stdio.h>
#include <stdlib.h>

int main() {

    /* // Atribuição simplificada
    variável "operação=" expressão;
    variável = váriavel "operação" expressão; */

    /* // Soma simplificada
    int x = 10, y = 10;
    int z = 2;
    x = x + z; // Atribuição normal
    prinf("x = %d \n", x); // Resultado: 12
    y += z; // Atribuição simplificada (é o mesmo que y = y + z)
    printf("y = %d \n", y); // Resultado: 12 */

    /* // Subtração simplificada
    int x = 10, y = 10;
    int z = 2;
    x = x - z; // Atribuição normal
    printf("x = %d \n", x); // Resultado: 8
    y -= z; // Atribuição simplificada (é o mesmo que y = y - z)
    printf("y = %d \n", y); // Resultado: 8 */

    /* // Multiplicação simplificada
    int x = 10, y = 10;
    int z = 2;
    x = x * z; // Atribuição normal
    printf("x = %d \n", x); // Resultado: 20
    y *= z; // Atribuição simplificada (é o mesmo que y = y * z)
    printf("y = %d \n", y); // Resultado: 20 */

    // Divisão simplificada
    int x = 10, y = 10;
    int z = 2;
    x = x / z; // Atribuição normal
    printf("x = %d \n", x); // Resultado: 5
    y /= z; // Atribuição simplificada (é o mesmo que y = y / z), valor truncado, pois é uma divisão entre inteiros
    printf("y = %d \n", y); // Resultado: 5

    // Resto da divisão simplificada
    int x = 10, y = 10;
    int z = 2;
    x = x % z; // Atribuição normal
    printf("x = %d \n", x); // Resultado: 0
    y %= z; // Atribuição simplificada (é o mesmo que y = y % z)
    printf("y = %d \n", y); // Resultado: 0

    system("pause");
    return 0;
}