import java.util.Scanner;

// Fazer um programa para ler um número inteiro N (máximo = 10) e uma
// matriz quadrada de ordem N contendo números inteiros. Em seguida,
// mostrar a diagonal principal e a quantidade de valores
// negativos da matriz.

// Author: Rafael A. Queiroz
// Date: Feb/2026

public class DiagonalNegativos {
    public static void main(String[] args) {

        Scanner sc = new Scanner(System.in);

        int N = 0, quantidadeDeNegativos = 0;

        quantidadeDeNegativos = 0;

        System.out.print("Qual a ordem da matriz? ");
        N = sc.nextInt();

        int[][] matriz = new int[N][N];

        for (int i = 0; i < N; i++) {
            for (int j = 0; j < N; j++){
                System.out.print("Elemento [" + i + "," + j + "]: ");
                matriz[i][j] = sc.nextInt();
            }
        }

        System.out.println("\nDiagonal principal: ");
        for (int i = 0; i < N; i++) {
            System.out.print(matriz[i][i] + " ");
        }

        System.out.println();
        System.out.print("\nQuantidade de negativos: ");
        for (int i = 0; i < N; i++) {
            for (int j = 0; j < N; j++) {
                if (matriz[i][j] < 0) {
                    quantidadeDeNegativos++;
                }
            }
        }
        System.out.println(quantidadeDeNegativos);



        sc.close();
    }
}
