import java.util.Scanner;

// Faça um programa que leia N números inteiros e armazene-os em um vetor.
// Em seguida, mostre na tela todos os números pares, e também a quantidade
// de números pares.

// Author: Rafael A. Queiroz
// Date: Feb/2026

public class NumerosPares {
    public static void main(String[] args) {

        Scanner sc = new Scanner(System.in);

        int N = 0, contPares = 0;

        contPares = 0;

        System.out.print("Quantos numeros voce vai digitar? ");
        N = sc.nextInt();

        int[] numero = new int[N];

        for (int i = 0; i < N; i++) {
            System.out.print("Digite um numero: ");
            numero[i] = sc.nextInt();
        }

        System.out.println("\nNumeros Pares: ");
        for (int i = 0; i < N; i++) {
            if (numero[i] % 2 == 0) {
                System.out.print(numero[i] + " ");
            }
        }

        for (int i = 0; i < N; i++) {
            if (numero[i] % 2 == 0) {
                contPares++;
            }
        }

        System.out.println();
        System.out.println("\nQuantidade de pares: " + contPares);

        sc.close();
    }
}
