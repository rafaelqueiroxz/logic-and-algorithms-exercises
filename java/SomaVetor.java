import java.util.Locale;
import java.util.Scanner;

// Faça um programa que leia N números reais e armazene-os em um vetor. Em seguida:
// - Imprimir todos os elementos do vetor
// - Mostrar na tela a soma e a média dos elementos do vetor

// Author: Rafael A. Queiroz
// Date: Feb/2026

public class SomaVetor {
    public static  void main(String args[]) {

        Locale.setDefault(Locale.US);
        Scanner sc = new Scanner(System.in);

        int N, somaValores;
        double mediaValores;

        somaValores = 0;

        System.out.print("Quantos numeros voce vai digitar? ");
        N = sc.nextInt();

        double[] vetor = new double[N];

        for (int i = 0; i < N; i++) {
            System.out.print("Digite um numero: ");
            vetor[i] = sc.nextDouble();
        }

        for (int i = 0; i < N; i++) {
            somaValores += vetor[i];
        }

        mediaValores = (double)somaValores / N;

        System.out.print("\nValores: ");
        for (int i = 0; i < N; i++) {
            System.out.print(vetor[i] + " ");
        }

        System.out.println("\nSoma: " + somaValores);
        System.out.println("Media: " + String.format("%.2f", mediaValores));


        sc.close();
    }
}
