import java.util.Scanner;

// Fazer um programa para ler duas matrizes de números inteiros A e B,
// contendo de M linhas e N colunas cada (M e N máximo = 10). Depois,
// gerar uma terceira matriz C onde cada elemento desta é a soma
// dos elementos correspondentes das matrizes originais. Imprimir na
// tela a matriz gerada.

// Author: Rafael A. Queiroz
// Date: Feb/2026

public class SomaMatrizes {
    public static void main(String[] args) {

        Scanner sc = new Scanner(System.in);

        int M = 0, N = 0;

        System.out.print("Quantas linhas vai ter cada matriz? ");
        M = sc.nextInt();
        System.out.print("Quantas colunas vai ter cada matriz? ");
        N = sc.nextInt();

        int[][] matrizA = new int[M][N];
        int[][] matrizB = new int[M][N];
        int[][] somaMatrizes = new int[M][N];

        System.out.println("\nDigite os valores da matriz A: ");
        for (int i = 0; i < M; i++) {
            for (int j = 0; j < N; j++) {
                System.out.print("Elemento [" + i + "," + j + "]: ");
                matrizA[i][j] = sc.nextInt();
            }
        }

        System.out.println("\nDigite os valores da matriz B: ");
        for (int i = 0; i < M; i++) {
            for (int j = 0; j < N; j++) {
                System.out.print("Elemento [" + i + "," + j + "]: ");
                matrizB[i][j] = sc.nextInt();
            }
        }

        for (int i = 0; i < M; i++) {
            for (int j = 0; j < N; j++) {
                somaMatrizes[i][j] = matrizA[i][j] + matrizB[i][j];
            }
        }

        System.out.println("\nMatriz soma: ");
        for (int i = 0; i < M; i++) {
            for (int j = 0; j < N; j++) {
                System.out.print(somaMatrizes[i][j] + " ");
            }
            System.out.println();
        }

        sc.close();
    }
}
