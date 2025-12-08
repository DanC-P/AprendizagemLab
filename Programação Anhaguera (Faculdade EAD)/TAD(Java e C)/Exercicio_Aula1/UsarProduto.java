import java.util.HashMap;


public class UsarProduto {
    public static void main(String[] args) {
        HashMap<Integer, Produto> estoque = new HashMap<>();

        Produto produto1 = new Produto();
        produto1.adicionarProduto(1, "Notebook", "Notebook Dell Inspiron", 3500.00, estoque);

        Produto produto2 = new Produto();
        produto2.adicionarProduto(2, "Smartphone", "Smartphone Samsung Galaxy", 2500.00, estoque);

        produto1.atualizarEstoque(5);
        produto2.atualizarEstoque(3);

        produto1.calcularValorTotalEstoque(estoque);

        produto1.removerProduto(estoque, 1);
        produto1.calcularValorTotalEstoque(estoque);
    }
}