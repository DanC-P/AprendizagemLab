import java.util.HashMap;
import java.util.Map;

public class Produto {

    String nome;
    int codigo;
    String descricao;
    int quantidadeEstoque;
    double precoUnitario;

    public Produto() {}

    public void adicionarProduto(int codigo, String nome, String descricao, double precoUnitario, HashMap<Integer, Produto> estoque) {
        if (estoque.containsKey(codigo)) {
            System.out.println("Produto com código " + codigo + " já existe.");
            return;
        } else {
            this.codigo = codigo;
            this.nome = nome;
            this.descricao = descricao;
            this.precoUnitario = precoUnitario;
            this.quantidadeEstoque = 1;
            estoque.put(codigo, this);
            System.out.println("Produto adicionado: " + nome + " (Código: " + codigo + ")");
        }
    }

    public void atualizarEstoque(int quantidade) {
        if (quantidade <= 0) {
            System.out.println("Quantidade inválida para atualização de estoque.");
            return;
        } else {
            this.quantidadeEstoque += quantidade;
            System.out.println("Estoque atualizado. Novo estoque de " + nome + ": " + quantidadeEstoque);
        }
    }

    public void removerProduto(HashMap<Integer, Produto> estoque, int codigo) {
        if (estoque.containsKey(codigo)) {
            if (this.quantidadeEstoque > 1) {
                this.quantidadeEstoque -= 1;
                System.out.println("Um item do produto com código " + codigo + " removido. Estoque restante: " + this.quantidadeEstoque);
                return;
            } else {
                estoque.remove(codigo);
                System.out.println("Produto com código " + codigo + " removido do estoque.");
            }
        } else {
            System.out.println("Produto com código " + codigo + " não encontrado no estoque.");
        }
    }

    public void calcularValorTotalEstoque(HashMap<Integer, Produto> estoque) {
        double valorTotal = 0.0;
        for (Map.Entry<Integer, Produto> entry : estoque.entrySet()) {
            Produto produto = entry.getValue();
            valorTotal += produto.precoUnitario * produto.quantidadeEstoque;
        }
        System.out.println("Valor total do estoque: R$ " + valorTotal);
    }
}