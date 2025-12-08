#include <stdio.h>
#include <stdlib.h>

int main() {
    /*O comando for:
    Permite executar, repetidamente, um conjunto de comandos de acordo com uma condição*/
    // Forma geral:
    /* for (inicialização; condição; incremento) {
        conjunto de comandos
    } */
    // Diferentemente do comando while, o comando for é mais usado para quando você tem a quantidade exata de repetições que necessita, já o while, é quando você não tem essa certeza, e necessita que ele continue a repetição até a condição proposta ser cumprida.

    /* int a, b, c;
    printf("Digite dois valores inteiros: ");
    scanf("%d %d", &a, &b);
    for (c = a; c <= b; c++) { // Enquanto c for menor que b, a estrutura for continuará rodando.
        printf("%d\n",c);
    }

    // Após a alocação da variável de controle no for, a ordem que procede a verificação é: Incrementa +1 a variável c, e depois verifica se a condição do for permanece verdadeira, caso seja falso, o conjunto de comandos dentro do for é ignorado e a estrutura de repetição desligada. */

    /* int a, b, c;
    printf("Digite dois valores inteiros: ");
    scanf("%d %d", &a, &b);
    for (c = a; c <= b; c++) { 
        printf("%d\n",c);
    }
    // Exemplo de loop infinito */
    // Aqui está ocorrendo um loop infinito, pois a variável de controle deveria ser c, mas na condição da estrutura é a variável a que está sendo comparada, nisso ocorre o loop infito, pois a variável que está sendo modificado através do incremento, é c e não a, e por isso a estrutura vai continuar se repetindo pois a não terá seu valor mudado.
    
    /* int a, b, c;
    printf("Digite dois valores inteiros: ");
    scanf("%d %d", &a, &b);
    for (c = a; c <= b && c > 0; c++) { 
        printf("%d\n",c);
    } */
    // Exemplo onde caso o a seja negativo, o conjunto de comandos dentro do for não será executado.

    int i, j;
    for (i=0, j=10; i<j; i++, j--) {
        printf("i = %d e j = %d \n",i,j);
    }
    // Exemplo onde é atrelado 2 variáveis ao for.

    printf("Fim do programa\n");

    system("pause");
    return 0;
}