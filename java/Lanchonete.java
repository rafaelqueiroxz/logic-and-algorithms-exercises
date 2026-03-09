import java.util.Locale;
import java.util.Scanner;

// Uma lanchonete possui vários produtos. Cada produto possui um código
// e um preço. Você deve fazer um programa para ler o código e a
// quantidade comprada de um produto (suponha um código válido), e daí
// informar qual o valor a ser pago, com duas casas decimais, conforme
// tabela de produtos ao lado.

// Author: Rafael A. Queiroz
// Date: Feb/2026

public class Lanchonete {
    public static void main(String[] args) {

        Locale.setDefault(Locale.US);
        Scanner sc = new Scanner(System.in);

        int codigoDoProduto = 0, quantidadeComprada = 0;
        double valorAPagar = 0.0, precoUnitarioDoProduto = 0.0;

        precoUnitarioDoProduto = 0;

        System.out.print("Codigo do produto comprado: ");
        codigoDoProduto = sc.nextInt();
        System.out.print("Quantidade comprada: ");
        quantidadeComprada = sc.nextInt();

        switch(codigoDoProduto){
            case 1:
                precoUnitarioDoProduto = 5.00;
                break;
            case 2:
                precoUnitarioDoProduto = 3.50;
                break;
            case 3:
                precoUnitarioDoProduto = 4.80;
                break;
            case 4:
                precoUnitarioDoProduto = 8.90;
                break;
            case 5:
                precoUnitarioDoProduto = 7.32;
                break;
            default:
                break;
        }

        valorAPagar = precoUnitarioDoProduto * quantidadeComprada;

        System.out.println("\nValor a pagar: R$ " + String.format("%.2f",  valorAPagar));



        sc.close();
    }
}
