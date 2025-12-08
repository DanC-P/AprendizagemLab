#include <stdio.h>
#include <stdlib.h>

int main() {

    /* Comando goto:
    Faz com que a leitura do código volte para o "checkpoint", anteriormente declarado.
    */

    /* // Forma Geral:
    destino:
    goto destino: */

    int i = 0;
    inicio:
    if (i < 5) {
        printf("Numero: %d\n", i);
        i++;
        goto inicio;
    }
    // No exemplo acima, o "inicio" é o checkpoint, onde esse código terá meio que um funcionamento semelhante a uma estrutura de repetição, mesmo não sendo.

    // Esse comando NÃO É MAIS UTILIZADO.

    system("pause");
    return 0;
}