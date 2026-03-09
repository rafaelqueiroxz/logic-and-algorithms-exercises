import java.util.Scanner;

// Leia um valor inteiro N. Este valor será a quantidade de números
// inteiros que serão lidos em seguida. Para cada valor lido, mostre
// uma mensagem dizendo se este valor lido é PAR ou IMPAR, e também
// se é POSITIVO ou NEGATIVO. No caso do valor ser igual a zero (0),
// seu programa deverá imprimir apenas NULO.

// Author: Rafael A. Queiroz
// Date: Feb/2026

public class ParImpar {
    public static void main(String[] args) {

        Scanner sc = new Scanner(System.in);

        int N = 0, numero = 0;

        System.out.print("Quantos numeros voce vai digitar? ");
        N = sc.nextInt();

        for (int i = 1; i <= N; i++) {
            System.out.print("Digite um numero: ");
            numero = sc.nextInt();

            if (numero == 0) {
                System.out.println("\nNulo");
            } else {
                if (numero % 2 == 0) {
                    System.out.print("\nPar ");
                } else {
                    System.out.print("\nImpar ");
                }

                if (numero < 0) {
                    System.out.println("Negativo");
                } else {
                    System.out.println("Positivo");
                }
            }
        }



        sc.close();
    }
}
