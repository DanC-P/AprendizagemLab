#include<stdio.h>
#include<stdlib.h>
#include<string.h>

// A estrutura do pedido é o que vamos mover entre as listas.
typedef struct Pedido {
    int codigo;
    char descricao[100];
    float preco;
    char status[20];
    struct Pedido* proximo; // Ponteiro do tipo struct, vale 4 ou 8 bytes depedendo do sistema, se é 32 ou 64 bits
} Pedido;

// Uma única função para criar nós cabeça, já que a lógica é idêntica para ambas as listas.
// Isso evita duplicação de código.
Pedido* criarCabecaDeLista() {
    Pedido* cabeca = (Pedido*)malloc(sizeof(Pedido)); // Alocando memória para o struct Pedido
    if (cabeca == NULL) {
        printf("Erro ao alocar memoria para o no cabeca.\n");
        exit(1);
    }
    cabeca->proximo = NULL; // Estou atribuindo o valor NULL para o ponteiro da estrutura Pedido
    return cabeca;
}
// A criação do nó acima, serve para ser o ponto de partida e ponto final da lista, é por ele onde se incia e finaliza a navegação da lista.

void adicionarPedido(Pedido* cabeca, int codigo, const char* descricao, float preco) {
    Pedido* novoPedido = (Pedido*)malloc(sizeof(Pedido)); // Alocação do ponteiro na memória
    if (novoPedido == NULL) {
        printf("Erro ao alocar memoria para o pedido.\n");
        return;
    }

    novoPedido->codigo = codigo; // Acessando o codigo dentro da estrutura e atribuindo o valor do codigo de parametro da função
    strcpy(novoPedido->descricao, descricao); // Copiando a string da descrição de parâmetro e atribuindo a descrição da estrutura Pedido
    novoPedido->preco = preco; // O mesmo processo do codigo
    strcpy(novoPedido->status, "Aguardando preparação"); // Copiando a strinf "Aguardando preparação" e atribuindo para o status dentro da estrutura Pedido
    novoPedido->proximo = NULL; // Atribuindo NULL ao ponteiro de novoPedido, indicando que novo pedido é o último na lista encadeada

    Pedido* temp = cabeca; // Ponteiro temporário que recebe cabeça, com a finalidade de não alterar onde o ponteiro cabeça original aponta (pois sempre deve apontar para o inicio da lista).
    while (temp->proximo != NULL) { // A condição é: caso o conteudo de proximo seja diferente de NULL, ele continuára recebendo proximo até encontrar o final da lista
        temp = temp->proximo;
    }
    temp->proximo = novoPedido; // Após encontrar o final da lista, ele atribui o novoPedido ao nó do penúltimo elemento, para que ele seja o novo final da lista.

    printf("Pedido %d adicionado a fila.\n", codigo);
}

void atualizarStatusPedido(Pedido* cabeca, int codigo) {
    Pedido* temp = cabeca->proximo; // Cria um nó temporário que recebe o primeiro nó da lista encadeada
    while (temp != NULL) { // Caso temp chegue no último nó da lista, ele fizaliza a navegação pois não há mais nós para verificar, declarando assim que o Pedido com o codigo não existe na lista
        if (temp->codigo == codigo) { // Caso o codigo do elemento atual do temp seja igual ao nó do parâmetro, ele altera o valor do status do elemento
            strcpy(temp->status, "Pronto para Entrega");
            printf("Pedido %d atualizado para status: Pronto para Entrega\n", codigo);
            return;
        }
        temp = temp->proximo;
    }
    printf("Pedido com codigo %d nao encontrado.\n", codigo);
}

// --- Funções de Entrega e Listagem ---

// A função de entrega agora move o pedido para a lista de histórico.
// Ela precisa de dois parâmetros: a cabeça da lista de pedidos ativos e a do histórico.
void entregarPedido(Pedido* cabecaAtivos, Pedido* cabecaHistorico) {
    if (cabecaAtivos->proximo == NULL) { // Verifica se a lista está vazia
        printf("Nao ha pedidos para entrega.\n");
        return;
    }

    // 1. Remove o primeiro nó da lista de ativos.
    Pedido* pedidoEntregue = cabecaAtivos->proximo; // Salva o primeiro nó real da lista no ponteiro pedidoEntregue, com o objetivo de preservar o não para que não se perca, e possa ser inserido na outra lista
    cabecaAtivos->proximo = pedidoEntregue->proximo; // Substitui o nó anterior da cabeça que indicava o primeiro nó da lista, com o nó que estava no primeiro elemento que indicava para o segundo elemento.

    // 2. Atualiza o status do nó para "Entregue".
    strcpy(pedidoEntregue->status, "Entregue"); // Altera o status do pedido para Entregue

    // 3. Insere o mesmo nó no final da lista de histórico.
    //    Não precisamos alocar nova memória, apenas reutilizamos o nó.
    Pedido* tempHistorico = cabecaHistorico; // Recebe o primeiro nó para navegação
    while (tempHistorico->proximo != NULL) { // Enquanto não achar o último nó da lista, continua navegando
        tempHistorico = tempHistorico->proximo;
    }
    tempHistorico->proximo = pedidoEntregue; // Atribui o nó salvo anteriormente na lista de histórico
    pedidoEntregue->proximo = NULL; // O nó entregue agora é o último na lista de histórico.
    
    printf("Pedido %d entregue e movido para o historico.\n", pedidoEntregue->codigo);
}

// A função de listagem funciona para qualquer lista de Pedido.
void listarPedidos(Pedido* cabeca, const char* titulo) {
    if (cabeca->proximo == NULL) { // Verifica se a lista está ou não vazia
        printf("Nao ha %s.\n", titulo);
        return;
    }

    printf("\n--- %s ---\n", titulo);
    Pedido* temp = cabeca->proximo; // Coloca o primeiro nó real ao um ponteiro temporário
    while (temp != NULL) { // Enquanto esse ponteiro não chegar ao último nó, ele irá printar todas as caracteristicas do Pedido e em seguida pular para o próximo Pedido
        printf("Codigo: %d, Descricao: %s, Preco: %.2f, Status: %s\n",
               temp->codigo, temp->descricao, temp->preco, temp->status);
        temp = temp->proximo;
    }
    printf("-----------------------\n");
}

int main() {
    // 1. Cria as duas listas usando a função única.
    Pedido* listaPedidosAtivos = criarCabecaDeLista(); // Lista de Pedidos Ativos
    Pedido* listaHistorico = criarCabecaDeLista(); // Lista de Histórico de Pedidos Entregues
    
    // 2. Adiciona alguns pedidos na lista de ativos.
    adicionarPedido(listaPedidosAtivos, 101, "X-Burger", 15.00);
    adicionarPedido(listaPedidosAtivos, 102, "Batata Frita", 8.50);
    
    // 3. Atualiza o status de um pedido.
    atualizarStatusPedido(listaPedidosAtivos, 101);
    
    // 4. Lista o estado atual das filas.
    listarPedidos(listaPedidosAtivos, "Pedidos Ativos");
    listarPedidos(listaHistorico, "Historico de Pedidos");

    // 5. Entregamos o primeiro pedido da fila, que será movido para o histórico.
    printf("\nEntregando o proximo pedido...\n");
    entregarPedido(listaPedidosAtivos, listaHistorico);
    
    // 6. Mostra o estado após a entrega.
    listarPedidos(listaPedidosAtivos, "Pedidos Ativos");
    listarPedidos(listaHistorico, "Historico de Pedidos");

    // Lembre-se de liberar a memória no final
    free(listaPedidosAtivos);
    free(listaHistorico);
    
    return 0;
}