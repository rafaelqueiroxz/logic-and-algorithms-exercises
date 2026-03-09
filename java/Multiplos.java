import java.util.Scanner;

// Fazer um programa para ler dois números inteiros, e dizer
// se um número é múltiplo do outro. Os números podem ser digitados
// em qualquer ordem.

// Author: Rafael A. Queiroz
// Date: Feb/2026

public class Multiplos {
    public static void main(String[] args) {

        Scanner sc = new Scanner(System.in);

        int numero1 = 0, numero2 = 0, troca = 0;

        System.out.println("Digite dois numero inteiros: ");
        numero1 = sc.nextInt();
        numero2 = sc.nextInt();

        if (numero1 > numero2) {
            troca = numero1;
            numero1 = numero2;
            numero2 = troca;
        }

        if (numero2 % numero1 == 0) {
            System.out.println("\nSao multiplos!");
        } else {
            System.out.println("\nNao sao multiplos!");
        }


    }
}
