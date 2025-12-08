#include <stdio.h>
#include <stdlib.h>

int main() {
    
    // scanf("tipos de entrada", variaveis);
    // A função scanf serve para ler dados da entrada padrão (teclado)

    // char letra;
    // int nro;
    // float n;
    // double d;
    // scanf("%c", &letra); // Lê um caractere e armazena na variável letra, o '&' indica o endereço da variável
    // scanf("%d", &nro); // Lê um número inteiro e armazena na variável nro
    // scanf("%f", &n); // Lê um número com vírgula e armazena na variável n
    // scanf("%f", &d); // Lê um número com vírgula de maior precisão e armazena na variável d    
    // Sempre que for ler uma variável, é necessário colocar o '&' antes do nome da variável, indicando o endereço da variável

    /* int nro;

    printf("Digite um numero: ");
    scanf("%d", &nro);
    printf("Voce digitou: %d \n", nro); */

    int nro;
    float f;
    printf("Digite dois numeros: ");
    scanf("%d%f", &nro, &f); // Armazena dois valores, um inteiro e um float
    printf("Voce digitou: %d e %f \n", nro, f);

    system("pause");
    return 0;
}