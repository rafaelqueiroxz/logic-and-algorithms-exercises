import java.util.Locale;
import java.util.Scanner;

// Fazer um programa para ler as medidas da largura e comprimento de um terreno
// retangular com uma casa decimal, bem como o valor do metro quadrado do terreno
// com duas casas decimais. Em seguida, o programa deve mostrar o valor da área
// do terreno, bem como o valor do preço do terreno, ambos com duas casas decimais,
// conforme exemplo

// Author: Rafael A. Queiroz
// Date: Feb/2026

public class Terreno {
    public static void main(String[] args) {

        Locale.setDefault(Locale.US);
        Scanner sc = new Scanner(System.in);

        double largura = 0.0, comprimento = 0.0, valorM2 = 0.0, areaTerreno = 0.0, precoTerreno = 0.0;

        System.out.print("Digite a largura do terreno: ");
        largura = sc.nextDouble();
        System.out.print("Digite o comprimento do terreno: ");
        comprimento = sc.nextDouble();
        System.out.print("Digite o valor do metro quadrado: ");
        valorM2 = sc.nextDouble();

        areaTerreno = largura * comprimento;
        precoTerreno = areaTerreno * valorM2;

        System.out.println("\nArea do terreno: " + String.format("%.2f",  areaTerreno));
        System.out.println("Valor do terrno: " + String.format("%.2f", precoTerreno));

        sc.close();
    }
}
