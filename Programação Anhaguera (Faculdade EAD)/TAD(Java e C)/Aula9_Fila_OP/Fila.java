// package TAD.Aula9_Fila_OP;

public class Fila {
    
    private int[] valores;
    private int primeiro;
    private int ultimo;
    private int total;

    public Fila(){
        valores = new int[10]; // Criação da lista com 10 elementos de espaço
        primeiro = 0; // variável responsável por determinar o primeiro da fila para retirada
        ultimo = 0; // variável responsável por determinar o último da fila para inserção
        total = 0; // variável responsável pela contagem de elementos inseridos na lista
    }

    public void inserir(int elemento) { // Inserindo um elemento utilizando como índice o último espaço da lista
        valores[ultimo] = elemento;
        ultimo = ultimo++;
        total++;
    }

    public int remover(){ // Removendo um elemento utilizando como índice o primeiro espaço da lista

        int elemento = valores[primeiro];
        primeiro++;
        total--;

        return elemento;

    }

    public boolean isEmpty(){

        return total==0;

    }

    public boolean isFull(){

        return total==valores.length;

    }
}
