#include <stdio.h>
#include <stdlib.h>

int main() {

    /*O comando if:
    permite executar ou não um conjunto de
    comandos de acordo com uma condição*/
    /* //Forma geral
    if (condição) {
        conjunto de comandos
    } */
    // Podendo a 'condição' ser uma expressão relacional ou lógica

    /* int x;
    printf("Digite um valor inteiro: ");
    scanf("%d", &x);
    if (x > 0) { // A condição aqui é, "se x for maior que zero", então o comando dentro do conjunto será ativado, caso o contrário, nada acontecerá
        printf("O valor eh positivo\n");
    } */

    /* int x;
    printf("Digite um valor inteiro:");
    scanf("%d",&x);
    if ((x%2 == 0) || (x < 0)) { // A condição é, o valor pode ser par (x%2 == 0 -> verdadeiro) ou negativo (x < 0 -> verdadeiro), caso nenhum dos 2 seja verdadeiro (1), então o conjunto abaixo será ignorado.
        printf("O valor eh par ou negativo\n");
    }

    // Caso a condição utilize somente um único comando, a utilização de chaves '{}' não é necessária
    if ((x%2 == 0) || (x < 0))
        printf("O valor eh par ou negativo\n") */

    int x, y = -1;
    printf("Digite um valor inteiro:");
    scanf("%d",&x);
    if (x > 0) { // Caso eu retire as chaves, o comando if funcionará somente sobre a primeira linha abaixo dele, após isso, a segunda linha não fará parte do if, ou seja, o if só funcionará sobre o 'y = x % 3;', o printf será executado indepedente do resultado da condição, caso as chaves não sejam postas.
        y = x % 3;
        printf("O resto de %d/3 eh: %d\n", x, y);
    }

    printf("Fim do programa\n");
    system("pause");
    return 0;
}