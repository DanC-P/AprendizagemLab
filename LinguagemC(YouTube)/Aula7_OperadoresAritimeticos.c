#include<stdio.h>
#include<stdlib.h>

int main() {
    /*
    soma: +
    subtração: -
    multiplicação: *
    divisão: /
    resto da divisão: %
    incremento: ++
    decremento: --
    */

    /* int x1, x2 = 10, x3 = 12;
    char ch1, ch2 = '0', ch3 = 'A';
    float f1, f2 = 5.25, f3 = 10.5;
    x1 = x2 + x3; // 10 + 12 = 22
    ch1 = ch2 + ch3; // '0' + 'A' = 48 + 65 = 113 (caractere 'q')
    f1 = f2 + f3; // 5.25 + 10.5 = 15.75
    printf("x1 = %d \n", x1);
    printf("ch1 = %c (%d) \n", ch1, ch1); // ch1 está tanto como um caractere quanto um número inteiro
    printf("f1 = %f \n", f1); */

    /* int x1, x2 = 10, x3 = 12;
    float f1, f2 = 5.25;
    x1 = x3 - x2; // 12 - 10 = 2
    f1 = -f2; // O sinal de '-' está invertendo o valor de f2, ou seja, f1 = -5.25

    printf("x1 = %d \n", x1);
    printf("f1 = %f \n", f1); */

    /* int x1, x2 = 10, x3 = 12;
    float f1, f2 = 5.25;
    x1 = x2 * x3; // 10 * 12 = 120
    f1 = 3 * f2; // 3 * 5.25 = 15.75, dentro de uma expressão aritmética (ou seja, uma operação matemática), eu posso usar tanto variáveis, constantes, literais (números escritos diretamente no código) e operadores

    printf("x1 = %d \n", x1);
    printf("f1 = %f \n", f1); */

    /* int x1, x2 = 9;
    float f1, f2;
    x1 = x2 / 2; // Divisão entre inteiros resulta em um inteiro, ou seja, o resultado é truncado (parte decimal é descartada)
    printf("x1 = %d \n", x1); // Resultado: 4
    f1 = x2 / 2; // Divisão entre inteiros resulta em um inteiro, ou seja, o resultado é truncado (parte decimal é descartada) e depois convertido para float
    printf("f1 = %f \n", f1); // Resultado: 4.000000
    f2 = x2 / 2.0; // Divisão entre inteiro e float resulta em um float
    printf("f2 = %f \n", f2); // Resultado: 4.500000 */

    /* float f1, f2 = 5.25;
    f1 = f2 + 10 / 2.0; // A divisão é feita primeiro (10 / 2.0 = 5.0) e depois a soma (5.25 + 5.0 = 10.25), por conta da precedência dos operadores (divisão e multiplicação têm precedência maior que soma e subtração)
    printf("f1 = %f \n", f1); // Resultado: 10.250000
    f1 = (f2 + 10) / 2.0; // A soma é feita primeiro (5.25 + 10 = 15.25) e depois a divisão (15.25 / 2.0 = 7.625), por conta dos parênteses que alteram a precedência dos operadores
    printf("f1 = %f \n", f1); // Resultado: 7.625000 */

    int x1, x2 = 9;
    x1 = x2 % 2; // Resto da divisão de 9 por 2, ou seja, o valor é 1
    printf("x1 = %d \n", x1); // Resultado: 1
    x1 = x2 % 5; // Resto da divisão de 9 por 5, ou seja, o valor é 4
    printf("x1 = %d \n", x1); // Resultado: 4
    // Operador de resto (%) só pode ser usado com inteiros

   system("pause");
   return 0;
}