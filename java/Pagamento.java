import java.util.Locale;
import java.util.Scanner;

// Fazer um programa para ler o nome de um(a) funcionário(a), o valor que
// ele(a) recebe por hora, e a quantidade de horas trabalhadas por ele(a).
// Ao final, mostrar o valor do pagamento do funcionário com uma mensagem
// explicativa, conforme exemplo

// Author: Rafael A. Queiroz
// Date: Feb/2026

public class Pagamento {
    public static void main(String[] args) {

        Locale.setDefault(Locale.US);
        Scanner sc = new Scanner(System.in);

        String nome = null;
        double valorPorHora = 0.0, horasTrabalhadas = 0.0, pagamento = 0.0;

        System.out.print("Nome: ");
        nome = sc.nextLine();
        System.out.print("Valor por hora: ");
        valorPorHora = sc.nextDouble();
        System.out.print("Horas trabalhadas: ");
        horasTrabalhadas = sc.nextDouble();

        pagamento = valorPorHora * horasTrabalhadas;

        System.out.println("\nO pagamento para " + nome + " deve ser de " +
                String.format("%.2f", pagamento));

        sc.close();
    }
}
