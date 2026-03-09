import java.util.Locale;
import java.util.Scanner;

// Fazer um programa para ler dois números inteiros M e N (máximo = 10).
// Em seguida, ler uma matriz de M linhas e N colunas contendo números
// reais. Gerar um vetor de modo que cada elemento do vetor seja a soma
// dos elementos da linha correspondente da matriz. Mostrar o vetor gerado.

// Author: Rafael A. Queiroz
// Date: Feb/2026

public class SomaLinhas {
    public static void main(String[] args) {

        Locale.setDefault(Locale.US);
        Scanner sc = new Scanner(System.in);

        int M = 0, N = 0;

        System.out.print("Qual a quantidade de linhas da matriz? ");
        M = sc.nextInt();
        System.out.print("Quantidade de colunas da matriz? ");
        N = sc.nextInt();

        double[][] matriz = new double[M][N];
        double[] vetor = new double[M];

        for (int i = 0; i < M; i++) {
            System.out.println("\nDigite os elementos da " + (i+1) + "a linha: ");
            for (int j = 0; j < N; j++) {
                matriz[i][j] = sc.nextDouble();
            }
        }

        for (int i = 0; i < M; i++) {
            vetor[i] = 0;
        }
        for (int i = 0; i < M; i++) {
            for(int j = 0; j < N; j++) {
                vetor[i] += matriz[i][j];
            }
        }

        System.out.println("\nVetor gerado: ");
        for (int i = 0; i < M; i++) {
            System.out.println(vetor[i]);
        }





        sc.close();
    }
}
