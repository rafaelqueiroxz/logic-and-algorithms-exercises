import java.util.Scanner;

// Ler um inteiro N (máximo = 10) e uma matriz quadrada de ordem N
// contendo números inteiros. Mostrar a soma dos elementos acima da
// diagonal principal. Um exemplo de números acima da diagonal
// principal é mostrado ao lado (no caso as células com fundo cinza).

// Author: Rafael A. Queiroz
// Date: Feb/2026

public class AcimaDiagonal {
    public static void main(String[] args) {

        Scanner sc = new Scanner(System.in);

        int N = 0, somaAcimaDaDiagonal = 0;

        somaAcimaDaDiagonal = 0;

        System.out.print("Qual a ordem da matriz? ");
        N = sc.nextInt();

        int[][] matriz = new int[N][N];

        for (int i = 0; i < N; i++) {
            for (int j = 0; j < N; j++) {
                System.out.print("Elemento [" + i + "," + j + "]: ");
                matriz[i][j] = sc.nextInt();
            }
        }

        for (int i = 0; i < N; i++) {
            for (int j = i+1; j < N; j++) {
                somaAcimaDaDiagonal += matriz[i][j];
            }
        }

        System.out.println("\nSoma dos elementos acima da diagonal principal: " +  somaAcimaDaDiagonal);




        sc.close();
    }
}
