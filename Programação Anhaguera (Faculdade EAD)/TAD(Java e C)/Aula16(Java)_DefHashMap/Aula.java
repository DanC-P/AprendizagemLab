import java.util.HashMap;


public class Aula {

    public static void main(String[] args) {
        
        HashMap<String, Integer> mapaIdades = new HashMap<>();

        mapaIdades.put("João", 25);
        mapaIdades.put("Maria", 30);
        mapaIdades.put("Pedro", 22);

        int idadeMaria = mapaIdades.get("Maria");

        System.out.println("Idade de Maria: " + idadeMaria);

        boolean contemMaria = mapaIdades.containsKey("Maria");

        System.out.println("O mapa contém Maria? " + contemMaria);

    }   

}
