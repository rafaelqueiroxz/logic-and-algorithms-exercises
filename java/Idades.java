import java.util.Locale;
import java.util.Scanner;

// Fazer um programa para ler o nome e idade de duas pessoas. Ao final
// mostrar uma mensagem com os nomes e a idade média entre essas pessoas,
// com uma casa decimal, conforme exemplo.

// Author: Rafael A. Queiroz
// Date: Feb/2026

public class Idades {
    public static void main(String[] args) {

        Locale.setDefault(Locale.US);
        Scanner sc = new Scanner(System.in);

        String nome1 = null, nome2 = null;
        int idade1 = 0, idade2 = 0;
        double mediaIdades = 0.0;

        System.out.println("Dados da primeira pessoa: ");
        System.out.print("Nome: ");
        nome1 = sc.nextLine();
        System.out.print("Idade: ");
        idade1 = sc.nextInt();

        System.out.println("Dados da segunda pessoa: ");
        System.out.print("Nome: ");
        sc.nextLine();
        nome2 = sc.nextLine();
        System.out.print("Idade: ");
        idade2 = sc.nextInt();

        mediaIdades = (idade1 + idade2) / 2.0;

        System.out.println("\nA idade media da " + nome1 + " e " + nome2 + " eh de " +
                String.format("%.1f", mediaIdades) + " anos.");


        sc.close();
    }
}
