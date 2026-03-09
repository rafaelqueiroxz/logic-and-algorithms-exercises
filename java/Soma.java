import java.util.Locale;
import java.util.Scanner;

// Fazer um programa para ler dois valores inteiros X e Y, e depois mostrar na
// tela o valor da soma destes números.

// Author: Rafael A. Queiroz
// Date: Feb/2026

public class Soma {
    public static void main(String[] args) {

        Locale.setDefault(Locale.US);
        Scanner sc = new Scanner(System.in);

        int X = 0, Y = 0, soma = 0;

        System.out.print("Digite o valor de X: ");
        X = sc.nextInt();
        System.out.print("Digite o valor de Y: ");
        Y = sc.nextInt();

        soma = X + Y;

        System.out.println("\nSoma: " + soma);

        sc.close();
    }
}
