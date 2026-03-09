import java.util.Scanner;

// Leia 2 valores inteiros X e Y (em qualquer ordem). A seguir, calcule e
// mostre a soma dos números impares entre eles.

// Author: Rafael A. Queiroz
// Date: Feb/2026

public class SomaImpares {
    public static void main(String[] args) {

        Scanner sc = new Scanner(System.in);

        int numero1 = 0, numero2 = 0, troca = 0, somaImpares = 0;

        somaImpares = 0;

        System.out.println("Digite dois numeros: ");
        numero1 = sc.nextInt();
        numero2 = sc.nextInt();

        if (numero1 > numero2) {
            troca = numero1;
            numero1 = numero2;
            numero2 = troca;
        }

        for (int i = numero1 + 1; i < numero2; i++) {
            if (i % 2 != 0) {
                somaImpares += i;
            }
        }

        System.out.println("Soma dos impares: " + somaImpares);

        sc.close();
    }
}
