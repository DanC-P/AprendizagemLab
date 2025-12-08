#include <stdio.h>
#include <stdlib.h>

int main() {
    /*String: um array de caracteres adjacentes na memória (palavras ou frases)*/
    // Forma geral:
    /* char nome_array[tamanho]; */

    // Exemplo:
    /* char palavra[20]; */

    // Lendo e escrevendo uma string
    // char palavra[20];
    // printf("Digite uma palavra: ");
    // scanf("%s", palavra); // O '%s' serve para indicar que eu estou lendo uma string (array de char). Isso elimina a necessidade de usar índices, pois é um array especial reservado para ser uma String (array de char).
    //gets(palavra); // Essa é outra forma de ler uma string assim como vista acima. Ela é lida da seguinte forma: 'get'-'s'
    /* printf("Palavra lida: %s\n", palavra); */
    // A diferença entre as duas formas é que, usando Scanf, a palavra vai ser lida até usar a tecla 'enter' ou 'espaço'. Já o gets vai terminar até digitar o enter, ou seja, o gets te dá a liberdade de escrever uma frase ou várias palavras em um só String.


    /* // Inicializando um string
    // Forma convencional
    char nome1[20] = {'J','o','a','o','\0'}; // O '\0' indica a finizalização da minha String
    printf("nome: %s\n", nome1);
    // Forma especial
    char nome2[20] = "Joao"; // Tem que ser com aspas duplas, enquanto que a de cima deve ser com simples. As aspas duplas faz com que fique entendido que ao final do fechamento das aspas, não necessita da utilização do '\0' para finalizar a String.
    printf("nome: %s\n", nome2); */

    /* char palavra[20] = "Teste";
    printf("Palavra = %s\n", palavra);
    palavra[0] = 'L';
    printf("Palavra = %s\n", palavra); */

    /*A função do '\0' é desconsiderar as posições restantes da string.*/
    char palavra[20] = "Oitenta";
    printf("Palavra: %s\n",palavra);

    palavra[2] = '\0';
    printf("Palavra: %s\n",palavra);

    system("pause");
    return 0;
}   