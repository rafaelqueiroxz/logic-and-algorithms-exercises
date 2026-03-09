import java.util.Locale;
import java.util.Scanner;

// Escreva um algoritmo que leia dois números e imprima o resultado da
// divisão do primeiro pelo segundo. Caso não for possível, mostre a
// mensagem “DIVISAO IMPOSSIVEL”.

// Author: Rafael A. Queiroz
// Date: Feb/2026

public class Divisao {
    public static void main(String[] args) {

        Locale.setDefault(Locale.US);
        Scanner sc = new Scanner(System.in);

        int N = 0, numerador = 0, denominador = 0;
        double divisao = 0.0;

        System.out.print("Quantos numeros voce vai digitar? ");
        N = sc.nextInt();

        for (int i = 1; i <= N; i++) {
            System.out.print("Entre com o numerador: ");
            numerador = sc.nextInt();
            System.out.print("Entre com o denominador: ");
            denominador = sc.nextInt();

            if (denominador == 0) {
                System.out.println("\nDivisao Impossivel");
            } else {
                divisao = (double) numerador / denominador;
                System.out.println("\nDivisao: " + String.format("%.2f", divisao));
            }
        }



        sc.close();
    }
}
