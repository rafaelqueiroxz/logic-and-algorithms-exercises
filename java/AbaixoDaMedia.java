import java.util.Locale;
import java.util.Scanner;

// Fazer um programa para ler um número inteiro N e depois um vetor
// de N números reais. Em seguida, mostrar na tela a média aritmética
// de todos elementos com três casas decimais. Depois mostrar todos
// os elementos do vetor que estejam abaixo da média, com uma casa decimal cada.

// Author: Rafael A. Queiroz
// Date: Feb/2026

public class AbaixoDaMedia {
    public static void main(String[] args) {

        Locale.setDefault(Locale.US);
        Scanner sc = new Scanner(System.in);

        int N = 0;
        double mediaVetor = 0.0, somaVetor = 0.0;

        somaVetor = 0;

        System.out.print("Quantos elementos vai ter no vetor? ");
        N = sc.nextInt();

        double[] numero = new double[N];

        for (int i = 0; i < N; i++) {
            System.out.print("Digite um numero: ");
            numero[i] = sc.nextDouble();
        }

        for (int i = 0; i < N; i++) {
            somaVetor += numero[i];
        }
        mediaVetor = somaVetor / N;

        System.out.println("\nMedia do vetor: " + String.format("%.3f", mediaVetor));

        System.out.println("Elementos abaixo da media: ");
        for (int i = 0; i < N; i++) {
            if (numero[i] < mediaVetor) {
                System.out.println(numero[i]);
            }
        }

        sc.close();
    }
}
