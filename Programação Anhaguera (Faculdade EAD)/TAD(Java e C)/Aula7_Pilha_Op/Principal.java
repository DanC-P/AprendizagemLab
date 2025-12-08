public class Principal {
    public static void main(String[] args) {
        Pilha p = new Pilha(); // Instânciando a classe Pilha

        // Inserindo os elementos a Pilha
        p.push(1);
        p.push(2);
        p.push(3);
        p.push(4);
        p.push(5);

        // Executando operações com a Pilha
        while (!p.isEmpty()) { // Enquanto negação de p.Empty for True, ou seja, enquanto o resultado de p.Empty ao ser invertido seja True, vai retirar o elemento do topo da lista e atribuir a 'elemento' e depois imprimi-lo

        int elemento = p.pop();
        System.out.println("Elemento retirado: " + elemento);

        }

        int e = p.pop();

    }
}
