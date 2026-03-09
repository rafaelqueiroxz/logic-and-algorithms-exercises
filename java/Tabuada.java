import java.util.Scanner;

// Ler um número inteiro N, daí mostrar na tela a tabuada de N para 1 a 10,
// conforme exemplo.

// Author: Rafael A. Queiroz
// Date: Feb/2026

public class Tabuada {
    public static void main(String[] args) {

        Scanner sc = new Scanner(System.in);

        int N = 0;

        System.out.print("Deseja a tabuada para qual valor? ");
        N = sc.nextInt();

        for (int i = 1; i <= 10; i++) {
            System.out.println(i + " X " + N + " = " + (i * N));
        }



        sc.close();
    }
}
