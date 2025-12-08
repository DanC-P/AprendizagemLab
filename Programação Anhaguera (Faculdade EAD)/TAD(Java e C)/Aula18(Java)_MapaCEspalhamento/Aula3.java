import java.util.HashMap;
import java.util.Map;

public class Aula3 {

    public static void main(String[] args) {

        Map<Integer, String> produtos = new HashMap<>();

        produtos.put(12, "Notebook");
        produtos.put(23, "Smartphone");
        produtos.put(99, "Fone Ouvido");

        int codigoProduto = 12;

        if (produtos.containsKey(codigoProduto)) {

            String nomeProduto = produtos.get(codigoProduto);
            System.out.println("Produto encontrado: " + nomeProduto);

        } else {
            System.out.println("Produto não encontrado para código " + codigoProduto);
        }

        System.out.println(" Fim do Programa!!");
    }

}
