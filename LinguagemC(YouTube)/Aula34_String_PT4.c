#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main() {

    // Quantas vogais existem nessa string?
    /* char str[20] = "Linguagem C";
    int i, j, total = 0;
    int tam1 = strlen(str);
    for (i=0; i<tam1; i++) {
        if (str[i] == 'a' || str[i] == 'e' || ...) {
            total++;
        }
    }
    printf("Nro vogais = %d\n", total); */
    // O codigo acima não está completo pois a condição é gigantesca.

    // Versão compacta do código acima
    char str[20] = "Linguagem C";
    char vogais[11] = "aeiouAEIOU";
    int i,j,total = 0;
    int tam1 = strlen(str);
    int tam2 = strlen(vogais);
    for (i=0; i<tam1; i++) {
        for (j=0; j<tam2; j++) {
            total++;
            break;
        }
    }
    printf("Nro vogais = %d\n",total);
    // No exemplo acima, o for que contém 'i' e 'tam1' serve para navegar o String que contém a palavra, e o segundo for serve para navegar o String que contém as vogais.
    // Toda vez que a condição do if se torna verdadeira, o total de vogais aumenta em 1 e o for interno é resetado e volta para o for externo.

    system("pause");
    return 0;
}