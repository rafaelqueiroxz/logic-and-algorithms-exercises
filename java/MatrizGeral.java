import java.util.Locale;
import java.util.Scanner;
import static java.lang.Math.pow;

// Ler uma matriz quadrada de ordem N (máximo = 10), contendo números reais.
// Em seguida, fazer as seguintes ações:
// a) calcular e imprimir a soma de todos os elementos positivos da matriz.
// b) fazer a leitura do índice de uma linha da matriz e, daí, imprimir todos
// os elementos desta linha.
// c) fazer a leitura do índice de uma coluna da matriz e, daí, imprimir todos
// os elementos desta coluna.
// d) imprimir os elementos da diagonal principal da matriz.
// e) alterar a matriz elevando ao quadrado todos os números negativos da mesma.
// Em seguida imprimir a matriz alterada.

// Author: Rafael A. Queiroz
// Date: Feb/2026

public class MatrizGeral {
    public static void main(String[] args) {

        Locale.setDefault(Locale.US);
        Scanner sc = new Scanner(System.in);

        int N = 0, linhaEscolhida = 0, colunaEscolhida = 0;
        double somaPositivos = 0.0;

        somaPositivos = 0;

        System.out.print("Qual a ordem da matriz? ");
        N = sc.nextInt();

        double[][] matriz = new double[N][N];
        double[][] matrizAlterada = new double[N][N];

        for (int i = 0; i < N; i++) {
            for (int j = 0; j < N; j++) {
                System.out.print("Elemento [" + i + "," + j + "]: ");
                matriz[i][j] = sc.nextDouble();
            }
        }

        for (int i = 0; i < N; i++) {
            for (int j = 0; j < N; j++) {
                if (matriz[i][j] > 0) {
                    somaPositivos += matriz[i][j];
                }
            }
        }
        System.out.println("\nSoma positivos: " + somaPositivos);

        System.out.print("\nEscolha uma linha: ");
        linhaEscolhida = sc.nextInt();
        for (int i = linhaEscolhida; i == linhaEscolhida; i++){
            System.out.print("Linha escolhida: ");
            for (int j = 0; j < N; j++) {
                System.out.print(matriz[i][j] + " ");
            }
        }

        System.out.println();
        System.out.print("\nEscolha uma coluna: ");
        colunaEscolhida = sc.nextInt();
        System.out.print("Coluna escolhida: ");
        for (int i = 0; i < N; i++) {
            for (int j = colunaEscolhida; j == colunaEscolhida; j++) {
                System.out.print(matriz[i][j] + " ");
            }
        }

        System.out.println();
        System.out.print("\nDiagonal principal: ");
        for (int i = 0; i < N; i++) {
            System.out.print(matriz[i][i] + " ");
        }

        System.out.println();
        for (int i = 0; i < N; i++) {
            for (int j = 0; j < N; j++) {
                if (matriz[i][j] < 0) {
                    matrizAlterada[i][j] = pow(matriz[i][j], 2);
                } else {
                    matrizAlterada[i][j] = matriz[i][j];
                }
            }
        }

        System.out.println();
        System.out.println("Matriz alteradas:");
        for (int i = 0; i < N; i++) {
            for (int j = 0; j < N; j++) {
                System.out.print(matrizAlterada[i][j] + " ");
            }
            System.out.println();
        }


        sc.close();
    }
}
