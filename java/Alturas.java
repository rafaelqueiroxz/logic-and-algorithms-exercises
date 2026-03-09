import java.util.Locale;
import java.util.Scanner;

// Fazer um programa para ler nome, idade e altura de N pessoas, conforme
// exemplo. Depois, mostrar na tela a altura média das pessoas, e mostrar
// também a porcentagem de pessoas com menos de 16 anos, bem como os nomes
// dessas pessoas caso houver.

// Author: Rafael A. Queiroz
// Date: Feb/2026

public class Alturas {
    public static void main(String[] args) {

        Locale.setDefault(Locale.US);
        Scanner sc = new Scanner(System.in);

        int N = 0, contMenosDe16 = 0;
        double mediaAltura = 0.0, somaAltura = 0.0, porcentagemMenorDe16 = 0.0;

        somaAltura = 0;
        contMenosDe16 = 0;

        System.out.print("Quantas pessoas serao digitadas? ");
        N = sc.nextInt();

        String[] nome = new String[N];
        int[] idade = new int[N];
        double[] altura = new double[N];

        for (int i = 0; i < N; i++) {
            System.out.println("Dados da " + (i + 1) + "a pessoa: ");
            System.out.print("Nome: ");
            nome[i] = sc.next();
            System.out.print("Idade: ");
            idade[i] = sc.nextInt();
            System.out.print("Altura: ");
            altura[i] = sc.nextDouble();
        }

        for (int i = 0; i < N; i++) {
            somaAltura += altura[i];
        }
        mediaAltura = somaAltura / N;

        for (int i = 0; i < N; i++) {
            if (idade[i] < 16) {
                contMenosDe16++;
            }
        }
        porcentagemMenorDe16 = ((double) contMenosDe16 / N) * 100;

        System.out.println("\nAltura media: " + String.format("%.2f", mediaAltura));
        System.out.println("Pessoas com menos de 16 anos: " + porcentagemMenorDe16 + "%");

        for (int i = 0; i < N; i++) {
            if (idade[i] < 16) {
                System.out.println(nome[i]);
            }
        }


        sc.close();
    }
}
