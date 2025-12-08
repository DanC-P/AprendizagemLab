public class Principal {
    public static void main(String[] args) {
        
        Fila fila = new Fila();
        fila.inserir(1);
        fila.inserir(2);
        fila.inserir(3);

        System.out.println(fila.remover());
        System.out.println(fila.remover());
        System.out.println(fila.remover());
    }
}
