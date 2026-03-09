import java.util.Locale;
import java.util.Scanner;

// Um comerciante deseja fazer o levantamento do lucro das mercadorias que
// ele comercializa. Para isto, mandou digitar um conjunto de N mercadorias,
// cada uma contendo nome, preço de compra e preço de venda das mesmas. Fazer
// um programa que leia tais dados e determine e escreva quantas mercadorias
// proporcionaram:

// - lucro < 10%
// - 10% ≤ lucro ≤ 20%
// - lucro > 20%

// Determine e escreva também o valor total de compra e de venda de todas as
// mercadorias, assim como o lucro total.

// Author: Rafael A. Queiroz
// Date: Feb/2026

public class Comerciante {
    public static void main(String[] args) {

        Locale.setDefault(Locale.US);
        Scanner sc = new Scanner(System.in);

        int N = 0, lucroAbaixo10 = 0, lucroEntre10E20 = 0, lucroMaior20 = 0;
        double totalVenda = 0.0, totalLucro = 0.0, totalCompra = 0.0;

        lucroAbaixo10 = 0;
        lucroEntre10E20 = 0;
        lucroMaior20 = 0;
        totalCompra = 0;
        totalVenda = 0;

        System.out.print("Serao digitados dados de quantos produtos? ");
        N = sc.nextInt();

        String[] nomeProduto = new String[N];
        double[] precoDeCompra = new double[N];
        double[] precoDeVenda = new double[N];
        double[] porcentagemLucro = new double[N];

        for (int i = 0; i < N; i++) {
            System.out.println("\nProduto " + (i+1) + ": ");
            sc.nextLine();
            System.out.print("Nome: ");
            nomeProduto[i] = sc.nextLine();
            System.out.print("Preco de compra: ");
            precoDeCompra[i] = sc.nextDouble();
            System.out.print("Preco de venda: ");
            precoDeVenda[i] = sc.nextDouble();
        }

        for (int i = 0; i < N; i++) {
            porcentagemLucro[i] = ((precoDeVenda[i] -  precoDeCompra[i]) / precoDeCompra[i]) * 100;
        }

        for (int i = 0; i < N; i++) {
            if (porcentagemLucro[i] < 10) {
                lucroAbaixo10++;
            } else if (porcentagemLucro[i] <= 20) {
                lucroEntre10E20++;
            } else {
                lucroMaior20++;
            }
        }

        for (int i = 0; i < N; i++) {
            totalCompra += precoDeCompra[i];
            totalVenda += precoDeVenda[i];
        }
        totalLucro = totalVenda - totalCompra;

        System.out.println("\nRelatorio: ");
        System.out.println("\nLucro abaixo de 10%: " +  lucroAbaixo10);
        System.out.println("Lucro entre 10 e 20%: " +  lucroEntre10E20);
        System.out.println("Lucro maior que 20%: " +  lucroMaior20);
        System.out.println("Valor total de compras: " +  String.format("%.2f", totalCompra));
        System.out.println("Valor total de vendas: " +  String.format("%.2f", totalVenda));
        System.out.println("Lucro total: " +  String.format("%.2f", totalLucro));



        sc.close();
    }
}
