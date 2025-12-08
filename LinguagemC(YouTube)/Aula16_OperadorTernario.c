#include <stdio.h>
#include <stdlib.h>

int main() {
    /*Operador Ternário (?):
    É tipicamente utilizado para fazer atribuições condicionais.*/

    /* // Forma geral:
    variavel = condição ? expressão1 : expressão2 
    // A ideia central aqui é: caso a condição seja verdadeira, a expressão1 será atribuida a variável, do contrário, a expressão2 que será.
    */

    /* int x,y,z;
    printf("Digite x: ");
    scanf("%d", &x);
    printf("Digite y: ");
    scanf("%d", &y);

    z = x > y ? x : y; // Caso x seja maior que y, z vai receber x, caso o contrário ele recebe y, se os valores forem iguais, o z receberá y ainda assim, pois a condição não foi cumprida.

    printf("Maior = %d\n", z); */

    int x,y;
    printf("Digite x: ");
    scanf("%d", &x);
    printf("Digite y: ");
    scanf("%d", &y);

    (x > y) ? printf("X eh o maior. \n")
            : printf("Y eh o maior. \n"); // Nesse caso, a atribuição não existe, e sim a execução direta do print, onde caso a condição seja verdadeira, o print informará que o X é o número maior, caso o contrário será o Y, e novamente, caso ambos sejam iguais, o Y será informado, pois a condição não será cumprida

    system("pause");
    return 0;
}