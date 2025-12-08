#include <stdio.h>
#include <stdlib.h>

int main() {

    /*Comando continue:
    Interromper a repetição atual de qualquer comando de laço (for, while ou do-while), e passa para a próxima repetição
    */
    //Forma geral:
    /* repetição (condição1) {
        if(condição2)
            continue;
    } 
    */

    int a,b;
    printf("Digite o valor de a:");
    scanf("%d", &a);
    printf("Digite o valor de b:");
    scanf("%d", &b);
    while (a <= b) {
        a = a + 1;
        if (a == 5)
            continue;
        printf("%d\n", a);
    }
    // No exemplo acima, o único número que não será imprimido será o 5, pois é o número que faz parte da condição do if para executar o continue.

    


    system("pause");
    return 0;
}