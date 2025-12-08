#include <stdio.h>
#include <stdlib.h>
#include <string.h> // Auxilia no tratamento de strings.

int main() {

    /* char str1[20] = "Hello World";
    char str2[20];

    // str1 = str2; //ERRADO!

    int i;
    for (i = 0; str1[i]!='\0'; i++) {
        str2[i] = str1[i];
    }
    str2[i] = '\0';
    // Exemplo acima serve para copiar a string de uma variável para outra variável. */

    /*A linguagem C possui algumas funções para manipulação de strings*/
    // Biblioteca <string.h>

    /* strlen Tamanho da string
    strcpy Copiar uma string
    strcat Concatenar duas strings
    strcmp Comparar duas strings */

    // O tamanho de uma string
    /* char palavra[20] = "Linguagem C";
    int tamanho = strlen(palavra);

    printf("Tamanho = %d\n", tamanho); */

    // Copiando uma string
    /* char palavra[20] = "Linguagem C";
    char novaPalavra[30];
    strcpy(novaPalavra, palavra);

    printf("Copia = %s\n",novaPalavra); */
    // Obs: Usando o 'strcpy', portanto que o array que vai receber o string seja do tamanho da palavra, ela necessáriamente não necessita ter o tamanho igual da String que vai ser copiada.
    // Obs: Sempre quando for copiar ou fazer qualquer tratamento que envolva uma string, se é necessário ter o espaço do array, com o tamanho da palavra + 1, pois tem que ter o último índice guardado para o '\0'.

    // Concatenar as strings
    /* char palavra1[20] = "Bom ";
    char palavra2[30] = "dia";
    strcat(palavra1,palavra2);

    printf("palavra = %s\n", palavra1);*/
    
    // Comparando strings
    char palavra1[20] = "Linguagem C";
    char palavra2[30] = "LINGUAGEM C";

    if (strcmp(palavra1, palavra2) == 0) { // strcmp retorna a quantidade de char diferentes entre ambos strings, caso fosse nenhuma, o resultado seria 0.
        printf("Strings iguais\n");
    } else {
        printf("Strings diferentes\n");
    }

    system("pause");
    return 0;
}