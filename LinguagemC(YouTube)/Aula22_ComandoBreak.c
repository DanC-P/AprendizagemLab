#include <stdio.h>
#include <stdlib.h>

int main() {

    /*Comando break:
    Interromper a repetição de qualquer comando de laço (for, while ou do-while)
    */
    //Forma geral:
    /* repetição(condição1) {
        if (condição)
            break;
    } 
    */

    int a,b;
    printf("Digite o valor de a:");
    scanf("%d", &a);
    printf("Digite o valor de b:");
    scanf("%d", &b);
    while (a <= b) {
        a = + 1;
        if (a == 5)
            break;
        printf("%d\n",a);
    }
    // Exemplo acima, a repetição irá parar, ou se a for igual a 5 (condição if com break), ou se a for maior que b (condição while)

    system("pause");
    return 0;
}