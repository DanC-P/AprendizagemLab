#include <stdio.h>
#include <stdlib.h>

void soma_mais_um(int n) { // n = x
    n = n + 1;
    printf("Dentro da funcao: x = %d\n");
}

int main() {
    /*A linguagem C permite dois tipos de passagem de parâmetros para um função*/
    /*
    "Por Valor":
    cópia do dado (padrão)

    "Por Referência":
    endereço do dado original
    */
    
    /*
    Passagem "Por Valor": uma cópia do dado é feita e passada para a função
    
    É o modo padrão para os tipos básicos pré-definidos int, char, float e double e tipos difinidos pelo programador struct
    */

    // Exemplo de passagem "Por Valor"
    /* 
    void impime_log(float x);
    int maior(int x, int y);
    void exibe_dados(struct aluno a); 
    */

    // Exemplo de passagem "Por Valor"
    int x = 5;
    printf("Antes da funcao: x = %d\n", x);
    soma_mais_um(x);
    printf("Depois da funcao: x = %d\n", x);

    system("pause");
    return 0;
}