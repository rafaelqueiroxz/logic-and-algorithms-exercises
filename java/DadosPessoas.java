import java.util.Locale;
import java.util.Scanner;

// Tem-se um conjunto de dados contendo a altura e o gênero (M, F) de
// N pessoas. Fazer um programa que calcule e escreva a maior e a menor
// altura do grupo, a média de altura das mulheres, e o número
// de homens.

// Author: Rafael A. Queiroz
// Date: Feb/2026

public class DadosPessoas {
    public static void main(String[] args) {

        Locale.setDefault(Locale.US);
        Scanner sc = new Scanner(System.in);

        int N = 0, contMulheres = 0, totalHomens = 0;
        double maiorAltura = 0.0, menorAltura = 0.0, somaAlturaMulheres = 0.0, mediaAlturaMulheres = 0.0;

        somaAlturaMulheres = 0;
        contMulheres = 0;

        System.out.print("Quantas pessoas serao digitadas? ");
        N = sc.nextInt();

        double[] altura = new double[N];
        char[] sexo = new char[N];

        for (int i = 0; i < N; i++) {
            System.out.print("\nAltura da " + (i + 1) + "a pessoa: ");
            altura[i] = sc.nextDouble();
            System.out.print("Genero da " + (i + 1) + "a pessoa: ");
            sexo[i] = sc.next().charAt(0);
        }

        menorAltura = altura[0];
        for (int i = 1; i < N; i++) {
            if (altura[i] < menorAltura) {
                menorAltura = altura[i];
            }
        }

        maiorAltura = altura[0];
        for (int i = 1; i < N; i++) {
            if (altura[i] > maiorAltura) {
                maiorAltura = altura[i];
            }
        }

        for (int i = 0; i < N; i++) {
            if (sexo[i] == 'F') {
                contMulheres++;
                somaAlturaMulheres += altura[i];
            }
        }
        mediaAlturaMulheres = somaAlturaMulheres / contMulheres;

        totalHomens = N - contMulheres;

        System.out.println("\nMenor altura: " + menorAltura);
        System.out.println("Maior altura: " + maiorAltura);
        System.out.println("Media da altura das mulheres: " + String.format("%.2f", mediaAlturaMulheres));
        System.out.println("Total de homens: " + totalHomens);

        sc.close();
    }
}
