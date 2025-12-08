#include<stdio.h>
#include<stdlib.h>
#include<string.h>

#define TAMANHO 200 

struct Elemento {
    char chave[50];
    char valor[50];
};

struct Elemento* criarTabelaHash() {
    struct Elemento* tabela = (struct Elemento*) malloc(TAMANHO * sizeof(struct Elemento));
    for (int i = 0; i < TAMANHO; i++) {
        strcpy(tabela[i].chave, "");
        strcpy(tabela[i].valor, "");
    }
    return tabela;
}

int calcularHash(char* chave) {
    int hash = 0;
    for (int i = 0; i < strlen(chave); i++) {
        hash += chave[i];
    }
    return hash % TAMANHO;
}

void inserir(struct Elemento* tabela, char* chave, char* valor) {
    int indice = calcularHash(chave);
    for (int i = 0; i < TAMANHO; i++) {
        if (strcmp(tabela[indice].chave, "") == 0) {
            strcpy(tabela[indice].chave, chave);
            strcpy(tabela[indice].valor, valor);

            return;
        } 

        if (strcmp(tabela[indice].chave, chave) == 0) {
            strcpy(tabela[indice].valor, valor);

            return;
        }

        indice = (indice + 1) % TAMANHO;
    }
    
    printf("Tabela está cheia, por isso erro ao inserir elemento.");
}

char* pesquisar(struct Elemento* tabela, char* chave) {
    int indice = calcularHash(chave);
    int inicio = indice;
    do {
        if (strcmp(tabela[indice].chave, "") == 0)
            return NULL;
        if (strcmp(tabela[indice].chave, chave) == 0)
            return tabela[indice].valor;

        indice = (indice + 1) % TAMANHO;
    } while (indice != inicio);
    return NULL;

}

int main() {
    struct Elemento* tabela = criarTabelaHash();

    // Inserções simulando clientes de uma loja
    inserir(tabela, "Maria", "11987654321");
    inserir(tabela, "Joao", "11912345678");
    inserir(tabela, "Carlos", "21999999999");
    inserir(tabela, "Ana", "31988887777");
    inserir(tabela, "Marcia", "41977776666");

    // Inserção intencional para gerar colisão com outra chave (exemplo)
    inserir(tabela, "Raim", "51955554444"); // colisão provável com "Maria", dependendo do hash

    // Atualização — testando inserção com chave já existente
    inserir(tabela, "Maria", "11911112222");

    // Testes de busca
    printf("Busca por 'Maria': %s\n", pesquisar(tabela, "Maria"));
    printf("Busca por 'Joao': %s\n", pesquisar(tabela, "Joao"));
    printf("Busca por 'Ana': %s\n", pesquisar(tabela, "Ana"));
    printf("Busca por 'Paula': %s\n", pesquisar(tabela, "Paula")); // inexistente

    // Exibição final da tabela para ver distribuição e colisões
    printf("\nConteudo da tabela hash:\n");
    for (int i = 0; i < TAMANHO; i++) {
        if (strcmp(tabela[i].chave, "") != 0)
            printf("[%d] Nome: %s | Telefone: %s\n", i, tabela[i].chave, tabela[i].valor);
    }

    free(tabela);
    return 0;
}
