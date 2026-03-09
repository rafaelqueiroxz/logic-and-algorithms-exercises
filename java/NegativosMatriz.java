import java.util.Scanner;

// Ler dois números M e N (máximo = 10), e depois ler uma matriz MxN de
// números inteiros, conforme exemplo. Em seguida, mostrar na tela somente
// os números negativos da matriz.

// Author: Rafael A. Queiroz
// Date: Feb/2026

public class NegativosMatriz {
    public static void main(String[] args) {

        Scanner sc = new Scanner(System.in);

        int M = 0, N = 0;

        System.out.print("Qual a quantidade de linhas da matriz? ");
        M = sc.nextInt();
        System.out.print("Qual a quantidade de colunas da matriz? ");
        N = sc.nextInt();

        int[][] matriz = new int[M][N];

        for (int i = 0; i < M; i++) {
            for (int j = 0; j < N; j++) {
                System.out.print("Elemento [" + i + "," + j + "]: ");
                matriz[i][j] = sc.nextInt();
            }
        }

        System.out.println("\nValores negativos: ");
        for (int i = 0; i < M; i++) {
            for (int j = 0; j < N; j++) {
                if (matriz[i][j] < 0) {
                    System.out.println(matriz[i][j]);
                }
            }
        }

        sc.close();
    }
}
