#include <stdio.h>
#include <stdlib.h>

int main() {
    /*O comando switch:
    Permite fazer seleções multiplas com base no valor de uma variável do tipo int ou char
    */

    /* //Forma Geral
    switch (variavel) { // Essa variavel tem que ser tipo char ou int, essa é uma limitação do switch nesse quesito.
    case valor1: conjunto de comandos; break; 
    case valor2: conjunto de comandos; break;
    case valorn: conjunto de comandos; break;
    default: conjunto de comandos;
    }
    // Os comandos cases nesse caso serve como diversas opções que a variável pode ser, tipo, "caso o valor seja 1, faça tal coisa", se nenhuma das opções ser chamada, então será redirecionado para o default, funciona como uma espécie de "else".
    // O break serve para "quebrar" ou melhor descrevendo, fazer com que o switch pare após um dos cases ser selecionado, para que ele não passe nos demais e continue executando os comandos.
    */

    /* char ch;
    printf("Digite um simbolo de pontuacao: ");
    scanf("%c", ch);
    switch ( ch ) {
        case '.': printf("Ponto. \n"); break;
        case ',': printf("Vírgula. \n"); break;
        case ':': printf("Dois pontos. \n"); break;
        case ';': printf("Ponto e virgula. \n"); break;
        default : printf("Nao eh pontuacao. \n");
    } */

    /* char ch;
    printf("Digite um simbolo de pontuacao: ");
    scanf("%c", &ch);
    if (ch == '.')
        printf("Ponto.\n");
    else
        if (ch == ',')
            printf("Virgula.\n");
        else
            if (ch == ':')
                printf("Dois pontos. \n");
            else
                if (ch == ';')
                    printf("Ponto e virgula. \n");
                else
                    printf("Nao eh pontuacao. \n"); */
    // O exemplo acima é a versão do switch como if-else aninhado.

    system("pause");
    return 0;
}