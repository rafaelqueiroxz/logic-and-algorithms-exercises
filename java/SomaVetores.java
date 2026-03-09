import java.util.Scanner;

// Faça um programa para ler dois vetores A e B, contendo N elementos cada.
// Em seguida, gere um terceiro vetor C onde cada elemento de C é a soma dos
// elementos correspondentes de A e B. Imprima o vetor C gerado.

// Author: Rafael A. Queiroz
// Date: Feb/2026

public class SomaVetores {
    public static void main(String[] args) {

        Scanner sc = new Scanner(System.in);

        int N = 0;

        System.out.print("Quantos valores vai ter cada vetor? ");
        N = sc.nextInt();

        int[] vetorA = new int[N];
        int[] vetorB = new int[N];
        int[] vetorC = new int[N];

        System.out.println("Digite os valores do vetor A: ");
        for (int i = 0; i < N; i++) {
            vetorA[i] = sc.nextInt();
        }

        System.out.println("Digite os valores do vetor B: ");
        for (int i = 0; i < N; i++) {
            vetorB[i] = sc.nextInt();
        }

        for (int i = 0; i < N; i++) {
            vetorC[i] = vetorA[i] + vetorB[i];
        }

        System.out.println("\nVetor Resultante: ");
        for (int i = 0; i < N; i++) {
            System.out.println(vetorC[i]);
        }

        sc.close();
    }
}
