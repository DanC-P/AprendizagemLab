public class Pilha {
    int elementos[]; // Declaração da variável elementos
    int topo; // Declaração da variável topo

    public Pilha() {
        elementos = new int[10]; // Criação de uma array de 10 espaços
        topo = -1; // Atribuindo -1 ao topo, indicando que a pilha estará incialmente vazia
    }

    public void push(int e) { // Função que adiciona uma valor a pilha, recebendo como parâmetro o valor do tipo inteiro

        topo++; // Adiciona +1 ao topo, indicando que o indice da pilha está em 0
        elementos[topo] = e; // Atribui o valor a pilha, usando como índice o valor do topo
    }

    public int pop(){ // Retira o último elemento da pilha e devolve o elemento que estava nela.

        int e = 0;

        if(isEmpty()) {
            System.out.println("Pilha Vazia");
        } else {

            e = elementos[topo];
            topo--;
        }
        return e;
    }

    public boolean isEmpty() {
        return topo == -1; // Como o retorno é booleano, não necessita usar if-else, pois a validação já é feita nessa linha.
    }

    public boolean isFull() { // Funciona da mesma maneira que o de cima.

        return (topo == elementos.length - 1);

    }

    public int top() { // Caso a pilha não esteja vazia, retorna o elemento do topo da pilha.

        if(isEmpty()) {
            throw new RuntimeException("Pilha Vazia");
        }

        return elementos[topo];

    }
}