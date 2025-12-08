package TAD.Aula19_TratEmArmaAssociativo;

import java.util.LinkedList;
import java.util.List;

public class Aula4 {
    public static void main(String[] args) {

        int tamanhoTabela = 5;

        // Criação de tabela de espalhamento com listas encadeadas
        List<String>[] tabelaEspalhamento = new LinkedList[tamanhoTabela];

        // Inicialização das listas encadeadas em cada posição da tabela
        for (int i = 0; i < tamanhoTabela; i++) {
            tabelaEspalhamento[i] = new LinkedList<>();
        }

        // Função de espalhamento simples para o nosso exemplo
        // A chave é convertida em um índice
        String[] chaves = { "c1", "c2", "c3", "c4", "c5" };

        for (String chave : chaves) {
            // Sistema de distruibuição na tabela.
            int indice = Math.abs(chave.hashCode()) % tamanhoTabela;
            tabelaEspalhamento[indice].add(chave);
            System.out.println(tabelaEspalhamento[indice]);
        }

        // Mostrar a Tabela de Espalhamento
        for (int i = 0; i <= tamanhoTabela - 1; i++) {
            System.out.println(tabelaEspalhamento[i]);
        }

    }
}
