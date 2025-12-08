#include <stdio.h>
#include <stdlib.h>

int main() {
    
    /*O comando do-while:
    Permite executar, repetidamente e AO MENOS UMA VEZ, um conjunto de comandos de acordo com uma condição*/
    // Forma geral:
    /* do {
        conjunto de comandos
    } while (condição); */
    // Basicamente, como dito acima, o conjunto de comandos é executado ao menos uma vez, antes de passar no while, para verificar de a condição e verdadeira e iniciar a repetição de comandos até se tornar falsa

    /* int a, b;
    printf("Digite dois valores inteiros: ");
    scanf("%d %d", &a, &b);
    do {
        printf("%d\n",a);
        a++;
    } while (a < b);
    // Exemplo acima executa o print e atribui +1 a variável 'a', indepedente da condição do while ser verdadeira ou não.
 */
    /* int a, b;
    printf("Digite dois valores inteiros: ");
    scanf("%d %d", &a, &b);
    do {
        printf("%d\n", a);
        a--;
    } while (a < b);
    // Neste exemplo ocorre o loop infinito */

    int i;
    do {
        printf("Escolha uma opção:\n");
        printf("(1) Opcao 1\n");
        printf("(2) Opcao 2\n");
        printf("(3) Opcao 3\n");
        scanf("%d",&i);
    } while ((i < 1) || (i > 3));
    printf("Voce escolheu a Opcao %d\n", i);

    printf("Fim do programa\n");
    system("pause");
    return 0;
}