import java.util.Locale;
import java.util.Scanner;

//Fazer um programa para ler a quantidade de glicose
//no sangue de uma pessoa e depois mostrar na tela a
//classificação desta glicose de acordo com a tabela de
//referência ao lado.

// Author: Rafael A. Queiroz
// Date: Feb/2026

public class Glicose {
    public static void main(String[] args) {

        Locale.setDefault(Locale.US);
        Scanner sc = new Scanner(System.in);

        double medidaDaGlicose = 0.0;

        System.out.print("Digite a medida da glicose: ");
        medidaDaGlicose = sc.nextDouble();

        if (medidaDaGlicose <= 100) {
            System.out.println("\nClassificacao: Normal");
        } else if (medidaDaGlicose <= 140) {
            System.out.println("\nClassificacao: Elevada");
        } else {
            System.out.println("\nClassificacao: Diabetes");
        }


        sc.close();
    }
}
