import java.util.HashMap;
import java.util.Map;

public class Aula {

    public static void main(String[] args) {

        Map<Integer, String> inventario = new HashMap<>();

        inventario.put(101, "Teste A");
        inventario.put(102, "Teste B");
        inventario.put(103, "Teste C");

        int novoCodigo = 102;

        if (inventario.containsKey(novoCodigo)) {
            System.out.println("O código " + novoCodigo + " já está associado a um produto existente: "
                    + inventario.get(novoCodigo));
        } else {
            inventario.put(novoCodigo, " Novo Produto.");
            System.out.println("Novo produto adicionado ao inventário com o código: " + novoCodigo);
        }

    }

}
