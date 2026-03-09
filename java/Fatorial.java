import java.util.Scanner;

// Fazer um programa para ler um número natural N (valor máximo: 15), e
// depois calcular e mostrar o fatorial de N.

// Author: Rafael A. Queiroz
// Date: Feb/2026

public class Fatorial {
    public static void main(String[] args) {

        Scanner sc = new Scanner(System.in);

        int N = 0, fatorial = 0;

        fatorial = 1;

        System.out.print("Digite o valor de N: ");
        N = sc.nextInt();

        for (int i = 2; i <= N; i++) {
            fatorial = fatorial * i;
        }

        System.out.println("\nFatorial: " + fatorial);


        sc.close();
    }
}
