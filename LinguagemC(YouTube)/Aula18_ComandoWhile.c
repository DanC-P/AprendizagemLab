#include <stdio.h>
#include <stdlib.h>

int main() {
    /*O comando while:
    Permite executar, repetidamente, um conjunto de comandos de acordo com uma condição (enquanto ela for verdadeira)*/

    /* 
    // Forma geral:
    while (condição) {
        conjunto de comandos
    } 
    */

    /* int a, b;
    printf("Digite dois valores inteiros: ");
    scanf("%d %d", &a, &b);
    while (a < b) {
        a++;
        printf("%d\n", a);
    }
    // Enquanto a condição "a < b" for verdadeira, o conjunto de comandos dentro do while continuará sendo executado, quando a condição retornar falso, a linha de comando dentro do while será ignorada e os comandos fora do while serão executados. */

    /* int a, b;
    printf("Digite dois valores inteiros: ");
    scanf("%d %d", &a, &b);
    while (a < b) {
        a--;
        printf("%d\n", a);
    }
    // O exemplo acima pode ser considerado um erro pois, não existe uma forma de parar esse while e ele permanecerá sendo executado, se transformando no que chamamos de loop infinito, por isso é sempre necessário fazer com que exista uma variável ou condição de controle que garanta a finalização do while posteriormente.
    // Outro problema comum de loop infinito, é esquecer de modificar a variável responsável pela condição do while. */

    int a, b;
    printf("Digite dois valores inteiros: ");
    scanf("%d %d", &a, &b);
    while (a < b && a > 0) {
        a++;
        printf("%d\n", a);
    }
    // O exemplo acima demonstra que a condição de um while, funciona de forma semelhante ao de um if, em outras palavras, o while não possui limitação de quão complexa a condição possa ser.

    printf("Fim do programa\n");
    system("pause");
    return 0;
}