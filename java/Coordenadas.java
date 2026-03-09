import java.util.Locale;
import java.util.Scanner;

// Leia os valores das coordenadas X e Y de um ponto no plano
// cartesiano. A seguir, determine qual o quadrante ao qual pertence o
// ponto (Q1, Q2, Q3 ou Q4). Se o ponto estiver na origem, escreva a
// mensagem “Origem”. Se o ponto estiver sobre um dos eixos escreva
// “Eixo X” ou “Eixo Y”, conforme for a situação.

// Author: Rafael A. Queiroz
// Date: Feb/2026

public class Coordenadas {
    public static void main(String[] args) {

        Locale.setDefault(Locale.US);
        Scanner sc = new Scanner(System.in);

        double X = 0.0, Y = 0.0;

        System.out.print("Valor de X: ");
        X = sc.nextDouble();
        System.out.print("Valor de Y: ");
        Y = sc.nextDouble();

        if (X == 0 && Y == 0) {
            System.out.println("\nOrigem");
        } else if (X == 0) {
            System.out.println("\nEixo Y");
        } else if (Y == 0) {
            System.out.println("\nEixo X");
        } else if (X > 0 && Y > 0) {
            System.out.println("\nQ1");
        } else if (X < 0 && Y > 0) {
            System.out.println("\nQ2");
        } else if (X < 0 && Y < 0) {
            System.out.println("\nQ3");
        } else if (X > 0 && Y < 0) {
            System.out.println("\nQ4");
        }




        sc.close();
    }
}
