#include <stdio.h>
#include <stdlib.h>

int main() {

    /*Aninhamento de if-else:
    Trata-se do uso de outro comando if, ou if-else dentro de um comando if, ou else*/
    //Exemplo:
    /* if (condição) {
        if (condição2) {
            Primeiro conjunto de comandos
        } else {
            Segundo conjunto de comandos
        }
    } else {
        Terceiro conjunto de comandos
    } */

    /* int num;
    printf("Digite um numero: ");
    scanf("%d", &num);
    if (num == 0) {
        printf("O numero eh igual a 0. \n"); // Primeiro conjunto de comandos, que será executado caso o valor seja 0
    } else {
        if (num > 0)
            printf("O numero eh maior do que 0. \n"); // Segundo conjunto de comandos, que será executado caso o valor seja maior que 0
        else
            printf("O numero eh menor do que 0. \n"); // Terceito conjunto de comandos, que será executado caso o valor seja menor que 0
    }

    // O Uso das chaves se torna importante para manuntenção e leitura do código 
    // O Else sempre estará ligado ao último IF que ele encontrar*/

    /* int num;
    printf("Digite um número: ");
    scanf("%d", &num);
    if (num == 0) {
        printf("O numero eh igual a 0. \n");
    } else {
        printf("O numero eh menor do que 0. \n");
    } else { // ERRO!, só é possível ter um else, pois ele contrária o único if que tem
        printf("O numero eh maior do que 0. \n");
    } */

    system("pause");
    return 0;
}