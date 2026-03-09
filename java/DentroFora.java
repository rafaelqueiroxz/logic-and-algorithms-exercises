import java.util.Scanner;

// Leia um valor inteiro N. Este valor será a quantidade de valores
// inteiros X que serão lidos em seguida. Mostre quantos destes valores
// X estão dentro do intervalo [10,20] e quantos estão fora do intervalo,
// conforme exemplo

// Author: Rafael A. Queiroz
// Date: Feb/2026

public class DentroFora {
    public static void main(String[] args) {

        Scanner sc = new Scanner(System.in);

        int X = 0, numero = 0, dentro = 0, fora = 0;

        fora = 0;
        dentro = 0;

        System.out.print("Quantos numeros voce vai digitar? ");
        X = sc.nextInt();

        for (int i = 1; i <= X; i++) {
            System.out.print("Digite um numero: ");
            numero = sc.nextInt();

            if (numero >= 10 && numero <= 20) {
                dentro++;
            } else {
                fora++;
            }
        }

        System.out.println("\nDentro: " + dentro);
        System.out.println("Fora: " + fora);


        sc.close();
    }
}
