import java.util.Locale;
import java.util.Scanner;

// Faça um programa que leia N números reais e armazene-os em um vetor.
// Em seguida, mostrar na tela o maior número do vetor (supor não haver
// empates). Mostrar também a posição do maior elemento, considerando a
// primeira posição como 0 (zero).

// Author: Rafael A. Queiroz
// Date: Feb/2026

public class MaiorPosicao {
    public static void main(String[] args) {

        Locale.setDefault(Locale.US);
        Scanner sc = new Scanner(System.in);

        int N = 0, posicaoMaior = 0;
        double maior = 0.0;

        posicaoMaior = 0;

        System.out.print("Quantos numeros voce vai digitar? ");
        N = sc.nextInt();

        double[] numero = new double[N];

        for (int i = 0; i < N; i++) {
            System.out.print("Digite um numero: ");
            numero[i] = sc.nextDouble();
        }

        maior = numero[0];
        for (int i = 1; i < N; i++) {
            if (numero[i] > maior) {
                maior = numero[i];
                posicaoMaior = i;
            }
        }

        System.out.println("\nMaior valor: " + maior);
        System.out.println("Posicao maior valor: " + posicaoMaior);

        sc.close();
    }
}
