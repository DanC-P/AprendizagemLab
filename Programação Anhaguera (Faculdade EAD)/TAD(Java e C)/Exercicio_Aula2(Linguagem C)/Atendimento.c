#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// Feito pelo Gemini.

// --- Definição da Estrutura do Nó ---
// Cria uma nova esturutura de dados chamada 'Cliente' para representar cada nó da lista ligada
// Esta estrutura é o "molde" para os clientes na fila.
typedef struct Cliente {
    char nome[50];          // Nome do cliente
    char placa[10];         // Placa do veículo do cliente 
    char servico[100];      // Serviço solicitado pelo cliente
    // O ponteiro 'proximo' é a parte crucial da lista ligada.
    // Ele aponta para o próximo nó (cliente) na fila, conectando a estrutura.
    struct Cliente* proximo; // Ponteiro para o próximo cliente na fila
} Cliente;

// --- Inicialização da Fila ---
// A fila é representada por um único ponteiro que aponta para o primeiro nó (cliente).
// Inicializamos com NULL para indicar que a fila está vazia no começo.
Cliente* filaDeAtendimento = NULL;

// --- Adição de Clientes à Fila ---
// Função para adicionar um novo cliente ao final da fila (princípio FIFO (Firtst In, First Out)).
void adicionarCliente(const char* nome, const char* placa, const char* servico) {
    // 1. Aloca memória para o novo nó (cliente) usando malloc.
    Cliente* novoCliente = (Cliente*)malloc(sizeof(Cliente));
    if (novoCliente == NULL) {
        printf("Erro ao alocar memória para o cliente.\n");
        return;
    }

    // 2. Preenche os campos da estrutura com dados fornecidos.
    // Usamos strcpy para copiar as strings.
    strcpy(novoCliente->nome, nome);
    strcpy(novoCliente->placa, placa);
    strcpy(novoCliente->servico, servico);
    // O novo cliente sempre entra no final, então ele não aponta para ninguém ainda.
    novoCliente->proximo = NULL;

    // 3. Lógica para inserir o novo nó na lista.
    // VERIFICAÇÂO DO CASO ESPECIAL: Se a fila estiver vazia...
    if (filaDeAtendimento == NULL) {
        // ...o novo cliente se torna o primeiro (e único) da fila.
        filaDeAtendimento = novoCliente;
    } else {
        // Se a fila não estiver vazia, precisamos encontrar o último nó.
        Cliente* temp = filaDeAtendimento;
        // Percorre a lista até que o ponteiro 'próximo' de 'temp' seja NULL.
        // Isso significa que 'temp' é o último nó.
        while (temp->proximo != NULL) {
            temp = temp->proximo;
        }
        // O último nó da fila agora aponta para o novo cliente, inserindo-o no final.
        temp->proximo = novoCliente;
    }
    printf("Cliente %s adicionado à fila.\n", nome);
}

// --- Atendimento dos Clientes ---
// Função para remover o primeiro cliente da fila (pricípio FIFO (First-in First-Out)).
void atenderProximoCliente() {
    // VERIFICAÇÂO DO CASO ESPECIAL: Se a fila estiver vazia, não há o que remover.
    if (filaDeAtendimento == NULL) {
        printf("Nao ha clientes na fila de atendimento.\n");
        return;
    }

    // 1. Cria um ponteiro temporário para guardar o endereço do nó que será removido.
    Cliente* clienteAtendido = filaDeAtendimento;

    // 2. O ponteiro 'filaDeAtendimento' avança para o próximo nó.
    // efetivamente removendo o primeiro da lista.
    filaDeAtendimento = clienteAtendido->proximo;

    // 3. Exibe as informações do cliente atendido e libera a memória
    // que ele estava ocupando.
    printf("Atendendo o cliente; %s, Placa: %s, Servico: %s\n", 
           clienteAtendido->nome, clienteAtendido->placa, clienteAtendido->servico);
    free(clienteAtendido);
}

// --- Exibição de informações ---
// Função para percorrer a lista e exibir todos os clientes na fila.
void listarClientes() {
    // Se a fila estiver vaiza, avisa o usuário.
    if (filaDeAtendimento == NULL) {
        printf("Nao ha clientes aguardando na fila.\n");
        return;
    }

    printf("\n--- Clientes na Fila de Atendimento ---\n");
    // Cria um ponteiro temporário para não alterar o "filaDeAtendimento" principal.
    Cliente* temp = filaDeAtendimento;
    int i = 1;
    // O laço continua enquanto o ponteiro temporário não for NULL (o final da lista).
    while (temp != NULL) {
        // Exibe as informações do cliente atual.
        printf("%d. Nome: %s, Placa: %s, Servico: %s\n", 
               i, temp->nome, temp->placa, temp->servico);
        // Avança para o próximo nó na lista.
        temp = temp->proximo;
        i++;
    }
    printf("---------------------------------------\n");
}

// --- Teste e Validação (Função main) ---
int main() {
    // Cenário 1: Adiciona clientes e exibe a fila.
    adicionarCliente("Maria", "ABC-1234", "Alinhamento");
    adicionarCliente("Joao", "XYZ-5678", "Balanceamento");
    adicionarCliente("Pedro", "DEF-9012", "Alinhamento");
    listarClientes();

    // Cenário 2: Atende os dois primeiros clientes da fila.
    printf("\nAtendendo 2 clientes...\n");
    atenderProximoCliente();
    atenderProximoCliente();
    
    // Cenário 3: Exibe o estado da fila após os atendimentos.
    printf("\nFila apos 2 atendimentos:\n");
    listarClientes();
    
    // Cenário 4: Adiciona mais um cliente.
    adicionarCliente("Ana", "GHI-3456", "Alinhamento");

    // Cenário 5: Atende os clientes restantes.
    printf("\nAtendendo o restante da fila...\n");
    atenderProximoCliente();
    atenderProximoCliente();
    
    // Cenário 6: Tenta atender a fila vazia para testar a condição de erro.
    printf("\nTentando atender a fila vazia:\n");
    atenderProximoCliente();

    return 0;
}