#include <stdio.h>
#include <stdlib.h>

int main() {

    /* O Comando else:
    permite executar um segundo conjunto de comandos a condição do comando if for falsa (0) */
    /* // Forma Geral:
    if (condição) {
        Primeiro conjunto de comandos // Executado caso a condição retorne 1 - Verdade
    } else {
        Segundo conjunto de comandos // Executado caso a condição retorne 0 - Falso
    } */

    /* int x;
    printf("Digite um valor inteiro: ");
    scanf("%d", &x);
    if (x%2 == 0) { // Caso o número digitado seja par, o primeiro conjunto de comandos é executado, caso o contrário ocorra, o segundo conjunto que será executado.
        printf("O valor eh PAR. \n");
    } else {
        printf("O valor eh IMPAR. \n");
    } */

    int x;
    printf("Digite um valor inteiro: ");
    scanf("%d", &x);
    if (x%2 == 0) 
        printf("O valor eh PAR. \n");
     else 
        printf("O valor eh IMPAR. \n");

    // O mesmo caso do if, caso seja somente uma linha de comando após o 'else', ele será considerado no conjunto e não será necessário o uso de '{}' para fechar o else.

    printf("Fim do programa. \n");
    system("pause");
    return 0;
}