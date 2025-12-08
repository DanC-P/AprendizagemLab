#include <stdio.h>
#include <stdlib.h>

int main() {

    /* // variável = expressão;
    // O operador de atribuição (=) serve para atribuir um valor a uma variável
    int x = 5, y; // Recebe um valor numérico e uma variável
    y = x; // A variável y recebe o valor da variável x
    y = x + 10; // A variável y recebe o valor da variável x somado com 10 */

    /* int x, y, z;
    x = y = z = 10; // Atribuição encadeada, todas as variáveis recebem o valor 10 */

    /* int x = 97;
    char ch1, ch2 = 'A';
    ch1 = x; // A variável ch1 recebe o valor da variável x (tabela ASCII), ele está convertendo o int para char
    printf("ch1 = %c \n", ch1);
    x = ch2; // A variável x recebe o valor da variável ch2 (tabela ASCII), no caso está ocorrendo a conversão inversa, onde o char está sendo convertido para int
    printf("x = %d \n", x); */

    /* int x = 833;
    float f1, f2 = 5.25;
    f1 = x; // A variável f1 recebe o valor da variável x, onde está ocorrendo a conversão de int para float
    printf("f1 = %f \n", f1);
    x = f2; // A variável x recebe somente a parte inteira da variável f2, o restante é descartado
    printf("x = %d \n", x); */

    float f = 97.3;
    char ch1, ch2 = 'A';
    ch1 = f; // Se o valor for pequeno ele irá pegar algo correspondente dentro da tabela ASCII
    printf("ch1 = %c \n", ch1);
    f = ch2; // A variável f recebe o valor da variável ch2 (tabela ASCII), onde está ocorrendo a conversão de char para float
    printf("f = %f \n", f);

    system("pause");
    return 0;
}