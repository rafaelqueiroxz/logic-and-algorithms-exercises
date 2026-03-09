import java.util.Locale;
import java.util.Scanner;

// Uma empresa vai conceder um aumento percentual de
// salário aos seus funcionários dependendo de quanto
// cada pessoa ganha, conforme tabela ao lado. Fazer um
// programa para ler o salário de uma pessoa, daí mostrar
// qual o novo salário desta pessoa depois do aumento,
// quanto foi o aumento e qual foi a porcentagem de
// aumento.

// Author: Rafael A. Queiroz
// Date: Feb/2026

public class Aumento {
    public static void main(String[] args) {

        Locale.setDefault(Locale.US);
        Scanner sc = new Scanner(System.in);

        double salarioAtual = 0.0, salarioCorrigido = 0.0, valorAcrescido = 0.0;
        int porcentagemDeAumento = 0;

        System.out.print("Digite o salario da pessoa: ");
        salarioAtual = sc.nextDouble();

        if (salarioAtual <= 1000) {
            salarioCorrigido = salarioAtual * 1.2;
            valorAcrescido = salarioAtual * 0.2;
            porcentagemDeAumento = 20;
        } else if (salarioAtual <= 3000) {
            salarioCorrigido = salarioAtual * 1.15;
            valorAcrescido = salarioAtual * 0.15;
            porcentagemDeAumento = 15;
        } else if (salarioAtual <= 8000) {
            salarioCorrigido = salarioAtual * 1.1;
            valorAcrescido = salarioAtual * 0.1;
            porcentagemDeAumento = 10;
        } else {
            salarioCorrigido = salarioAtual * 1.05;
            valorAcrescido = salarioAtual * 0.05;
            porcentagemDeAumento = 5;
        }


        System.out.println("\nNovo salario: R$ " + String.format("%.2f", salarioCorrigido));
        System.out.println("Aumento: R$ " + String.format("%.2f", valorAcrescido));
        System.out.println("Porcentagem: " + porcentagemDeAumento + "%");


        sc.close();
    }
}
