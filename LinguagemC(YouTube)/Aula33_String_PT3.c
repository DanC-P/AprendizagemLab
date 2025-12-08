#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main() {

    // Invertendo uma string
    /* char str[20] = "Linguagem C";
    int i;
    for(i=strlen(str)-1;i>=0;i--) { 
        printf("%c",str[i]);
    }
    printf("\n"); */
    // O conceito aqui é começar pelo último caractere da string e ir do último caractere ao primeiro.

    // Copiando uma string invertida para outra string
    /* char str[20] = "Linguagem C";
    char str2[20];
    int i,j=0;
    for (i=strlen(str)-1; i>=0; i--) {
        str2[j] = str[i];
        j++;
    }
    str2[j] = '\0';
    printf("str2 = %s\n",str2); */
    // O contador 'j' serve para pegar o último índice da string que está sendo copiada e no final adicionar o comando '\0' para mostrar ao array onde se finaliza a string.

    // Invertendo uma string e alocando a modificação na original
    char str[20] = "Linguagem C";
    char c;
    int i, tam = strlen(str);
    for(i=0; i<tam/2;i++) {
        c = str[i];
        str[i] = str[tam-1-i];
        str[tam-1-i] = c;
    }
    printf("str = %s\n",str);
    // Nesse exemplo acima, os caracteres são invertidos de lugar, onde comeca pegando a metade do tamanho da string para uso, e nisso os primeiros caracteres que seram invertidos serão o primeiro e o último, até chegar nas duas metades da string.

    system("pause");
    return 0;
}