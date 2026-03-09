import java.util.Scanner;

// Fazer um programa para ler três números inteiros. Em seguida, mostrar qual
// o menor dentre os três números lidos. Em caso de empate, mostrar apenas uma vez.

// Author: Rafael A. Queiroz
// Date: Feb/2026

public class MenorDeTres {
    public static void main(String[] args) {

        Scanner sc = new Scanner(System.in);

        int valor1 = 0, valor2 = 0, valor3 = 0, menor = 0;

        System.out.print("Digite o primeiro valor: ");
        valor1 = sc.nextInt();
        System.out.print("Digite o segundo valor: ");
        valor2 = sc.nextInt();
        System.out.print("Digite o terceiro valor: ");
        valor3 = sc.nextInt();

        if (valor1 < valor2 && valor1 < valor3) {
            menor = valor1;
        } else if (valor2 < valor3) {
            menor = valor2;
        } else {
            menor = valor3;
        }

        System.out.println("\nMenor: " + menor);


        sc.close();
    }
}
