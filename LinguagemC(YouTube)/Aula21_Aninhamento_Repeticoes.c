#include <stdio.h>
#include <stdlib.h>

int main() {

    /*Aninhamento de repetições:
    Trata-se do uso de um comando de repetição (While, for ou do-while) dentro do outro.*/

    /*//Exemplo:
    repetição (condição1) {
        conjunto de comandos;
        repetição (condição2) {
            conjunto de comandos;
            repetição...
        }
    } */

    /* int i, j;
    for (i = 1; i<5; i++) {
        for (j=1; j<5; j++) {
            if (i == j)
                printf("1 ");
            else
                printf("0 ");
        }
        printf("\n");
    }
    // O exemplo acima printa 0 ou 1 de acordo com a condição. Comparando as 2 variáveis de controle "i" e "j". */

    /* int i, j;
    i = 1;
    while (j < 5) {
        j=1;
        while (j<5) {
            if (i == j)
                printf("1 ");
            else
                printf("0 ");
            j++;
        }
        printf("\n");
        i++;
    }
    // Mesmo exemplo anterior, contudo dessa vez usando while */

    int i,j;
    i = 1;
    while (i<5) {
        for (j=1; j<5; j++) {
            if (i == j)
                printf("1 ");
            else
                printf("0 ");
        }
        printf("\n");
        i++;
    }
    // O mesmo dos anteriores, mas desta vez utilizando while e for.

    system("pause");
    return 0;
}