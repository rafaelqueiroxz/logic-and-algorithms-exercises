import java.util.Scanner;

// Ler um inteiro N e uma matriz quadrada de ordem N (máximo = 10). Mostrar
// qual o maior elemento de cada linha. Suponha não haver empates.

// Author: Rafael A. Queiroz
// Date: Feb/2026

public class CadaLinha {
    public static void main(String[] args) {

        Scanner sc = new Scanner(System.in);

        int N = 0, maiorDaLinha = 0;

        maiorDaLinha = 0;

        System.out.print("Qual a ordem da matriz? ");
        N = sc.nextInt();

        int[][] matriz = new int[N][N];

        for (int i = 0; i < N; i++) {
            for (int j = 0; j < N; j++) {
                System.out.print("Elemento [" + i + "," + j + "]: ");
                matriz[i][j] = sc.nextInt();
            }
        }

        System.out.println("\nMaior elemento de cada linha: ");
        for (int i = 0; i < N; i++) {
            for (int j = 0; j < N; j++) {
                if (matriz[i][j] > maiorDaLinha) {
                    maiorDaLinha = matriz[i][j];
                }
            }
            System.out.println(maiorDaLinha);
            maiorDaLinha = 0;
        }


        sc.close();
    }
}
