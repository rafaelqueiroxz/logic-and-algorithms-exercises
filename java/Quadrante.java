import java.util.Scanner;

// Escreva um programa para ler as coordenadas (X,Y) de uma quantidade
// indeterminada de pontos no sistema cartesiano. Para cada ponto escrever
// o quadrante a que ele pertence (Q1, Q2, Q3 ou Q4). O algoritmo será
// encerrado quando pelo menos uma de duas coordenadas for NULA (nesta
// situação sem escrever mensagem alguma).

// Author: Rafael A. Queiroz
// Date: Feb/2026

public class Quadrante {
    public static void main(String[] args) {

        Scanner sc = new Scanner(System.in);

        int X = 0, Y = 0;

        System.out.println("Digite os valores das coordenadas X e Y: ");
        X = sc.nextInt();
        Y = sc.nextInt();

        while(X != 0 && Y != 0) {
            if (X > 0 && Y > 0) {
                System.out.println("\nQuadrante Q1");
            } else if (X < 0 && Y > 0) {
                System.out.println("\nQuadrante Q2");
            } else if (X < 0 && Y < 0) {
                System.out.println("\nQuadrante Q3");
            } else if (X > 0 && Y < 0) {
                System.out.println("\nQuadrante Q4");
            }

            System.out.println("Digite os valores das coordenadas X e Y: ");
            X = sc.nextInt();
            Y = sc.nextInt();
        }



        sc.close();
    }
}
