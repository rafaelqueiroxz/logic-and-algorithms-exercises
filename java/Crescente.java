import java.util.Scanner;

// Leia uma quantidade indeterminada de duplas de valores inteiros X e Y.
// Escreva para cada X e Y uma mensagem que indique se estes valores foram
// digitados em ordem crescente ou decrescente. O programa deve finalizar quando
// forem digitados dois valores iguais

// Author: Rafael A. Queiroz
// Date: Feb/2026

public class Crescente {
    public static void main(String[] args) {

        Scanner sc = new Scanner(System.in);

        int numero1 = 0, numero2 = 0;

        System.out.println("Digite dois numeros: ");
        numero1 = sc.nextInt();
        numero2 = sc.nextInt();

        while(numero1 != numero2) {
            if (numero1 < numero2) {
                System.out.println("\nCrescente!");
            } else {
                System.out.println("\nDecrescente!");
            }

            System.out.println("Digite dois numeros: ");
            numero1 = sc.nextInt();
            numero2 = sc.nextInt();
        }

        sc.close();

    }
}
