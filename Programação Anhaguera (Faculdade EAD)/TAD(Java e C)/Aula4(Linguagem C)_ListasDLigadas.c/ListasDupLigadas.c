#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// Definição da estrutura do nó da lista
struct Node {
    char data[100]; // Array de char (String), com 100 caracteres
    struct Node* prev; // Ponteiro que aponta para o elemento anterior do atual (anterior).
    struct Node* next; // Ponteiro que aponta para o elemento posterior do atual (próximo).
};

// Função para inserir um novo nó no início da lista
void insert(struct Node** head_ref, char* newData) {
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node)); // Alocando memória para o struct do Nó
    strcpy(newNode->data, newData); // Copiando a String do parâmetro para a String da estrutura
    newNode->next = (*head_ref); // Atribuindo o ponteiro da camada 1 do head_ref para o ponteiro de próximo da estrutura.
    newNode->prev = NULL; // Atribuindo Nulo para o ponteiro anterior da estrutura, para mostrar a lista que esse elemento é o primeiro.
    if ((*head_ref) != NULL) { // Caso o head_ref seja diferente de nulo, o ponteiro que aponta para o elemento anterior será o novo nó, pois ele se tornará o primeiro da lista.
        (*head_ref)->prev = newNode;
    }
    (*head_ref) = newNode; // Faz com que agora o novo nó seja a cabeça de referência
}

// Função para remover um nó específico da lista
void removeNode(struct Node** head_ref, struct Node* del) {
    if (*head_ref == NULL || del == NULL) { // Caso cabeça referente ou o nó que vai ser excluido seja nulo, termina a função
        return;
    }
    if (*head_ref == del) { // Caso a cabeça referente (ou seja o primeiro nó), seja o nó que seja excluido, o segundo nó se tornará a cabeça referente, ou seja o segundo nó se tornará o primeiro nó
        *head_ref = del->next;
    }
    if (del->next != NULL) { // Se o nó deletado não for o último da lista:
    // Faz o nó posterior apontar para trás, ligando-se ao nó anterior a 'del'.
    // Com isso, a ligação de volta (prev) pula o nó deletado.
    del->next->prev = del->prev;
    }
    if (del->prev != NULL) { // Se o nó deletado não for o primeiro da lista:
    // Faz o nó anterior apontar para frente, ligando-se ao nó posterior a 'del'.
    // Com isso, a ligação de avanço (next) também pula o nó deletado.
    del->prev->next = del->next;
    }

    free(del); // Libera a memória alocada do nó deletado.
}

// Função para imprimir os elementos da lista
void printList(struct Node* node) {
    while (node != NULL) { // Enquanto nó não for NULL, imprime a variável data do nó e parte para o próximo nó acessando via o ponteiro posterior do nó atribuido via parâmetro
        printf("%s ", node->data);
        node = node->next;
    }
}
 
int main() {
    struct Node* head = NULL; // Cabeça da lista

    insert(&head, "Maca");
    insert(&head, "Banana");
    insert(&head, "Laranja");

    printf("Lista Original: ");
    printList(head);

    // Removendo o nó com "Banana"
    struct Node* nodeToRemove = head->next; // Atribuindo Banana para o nó que vai ser removido, pois Banana é o segundo nó da lista
    removeNode(&head, nodeToRemove);

    printf("\nLista Apos a Remocao: ");
    printList(head);

    printf("\n");

    return 0;
}