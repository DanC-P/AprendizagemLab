#include <stdio.h>
#include <stdlib.h>

// Definindo uma enumeração
/* enum semana{Domingo, Segunda, Terca, Quarta, Quinta, Sexta, Sabado}; */

// Definindo os valores dos identificadores
enum semana{Domingo=1, Segunda, Terca, Quarta=7, Quinta, Sexta, Sabado};

enum escapes {retrocesso='\b',tabulacao='\t',novaLinha='\n'};

int main() {

    /*Além dos tipos struct e union, é possível criar uma enum também chamada de ENUMERAÇÂO*/

    // Forma Geral:
    /* enum nome_enum {lista de indetificadores}; */

    /*Uma enumeração pode ser vista como uma lista de constantes, onde cada constante possui um nome significativo*/
    // Declaração de uma variável enum
    /* enum semana s; */
    // Atribuindo um valor a variável
    /* s = Segunda; // 1
    printf("Valor = %d\n",s); */
    // A ordem dos identificadores dentro do enum, reflete no valor que elas receberam, por exemplo, Domingo tem o valor 0 por ser o primeiro da lista, Segunda tem o valor 1 e assim por diante...

    /* enum semana s1, s2, s3;
    s1 = Segunda; // 1
    s2 = Terca; // 2
    s3 = s1 + s2; // 1 + 2
    printf("Domingo = %d\n", Domingo); // 0
    printf("s1 = %d\n", s1);
    printf("s2 = %d\n", s2);
    printf("s3 = %d\n", s3);
    if (s3 == Quarta){ // Quarta tendo o valor 3.
        printf("s3 igual a Quarta\n");
    } */
    // Como mostrado acima, os valores dos identificadores podem ser somados, e associado a um identificador, como por exemplo o s3, recebeu a soma de Segunda (1) + Terca (2) = Quarta (3).

    /* printf("Domingo = %d\n", Domingo); // 1
    printf("Segunda = %d\n", Segunda); // 2
    printf("Terça = %d\n", Terca); // 3
    printf("Quarta = %d\n", Quarta); // 7
    printf("Quinta = %d\n", Quinta); // 8
    printf("Sexta = %d\n", Sexta); // 9
    printf("Sabádo = %d\n", Sabado); // 10 */
    // O exemplo acima demonstra que, os valores atribuído manualmente, pegam como base a sequencia do valor anterior, onde o Domingo iniciamos como 1 e foram atribuidos automaticamente a partir dele até Terca, pois na Quarta adicionarmos o valor como 7 e a sequencia agora continuava a partir dele, sendo Quinta ficando com o valor 8 e Sabado finalizando como 10. No caso a Linguagem C entende o seguinte, o cálculo é: valorAnterior + 1, usando Domingo como exemplo, a Segunda pegou o valor 1 de Domingo e adicionou + 1, resultando em 2.

    // Pode-se atribuir valores da  tabela ASCII para a enumeração

    enum escapes e = novaLinha;
    printf("Teste %c de %c escrita\n", e,e);
    e = tabulacao;
    printf("Teste %c de %c escrita\n", e,e);
    
    system("pause");
    return 0;
}