import java.util.Scanner;

// Faça um programa que leia um número inteiro positivo N (máximo = 10)
// e depois N números inteiros e armazene-os em um vetor. Em seguida,
// mostrar na tela todos os números negativos lidos.

// Author: Rafael A. Queiroz
// Date: Feb/2026

public class Negativos {
    public static void main(String[] args) {

        Scanner sc = new Scanner(System.in);

        int N = 0;

        System.out.print("Quantos numeros voce vai digitar? ");
        N = sc.nextInt();

        int[] vetor = new int[N];

        for (int i = 0; i < N; i++) {
            System.out.print("Digite um numero: ");
            vetor[i] = sc.nextInt();
        }

        System.out.println("\nNumeros Negativos: ");
        for (int i = 0; i < N; i++) {
            if (vetor[i] < 0) {
                System.out.println(vetor[i]);
            }
        }


        sc.close();
    }
}
