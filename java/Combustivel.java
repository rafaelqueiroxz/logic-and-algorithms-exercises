import java.util.Scanner;

// Um posto de combustíveis deseja determinar qual de seus produtos tem
// a preferência de seus clientes. Escreva um algoritmo para ler o tipo
// de combustível abastecido (codificado da seguinte forma: 1.Álcool
// 2.Gasolina 3.Diesel 4.Fim). Caso o usuário informe um código inválido
// (fora da faixa de 1 a 4) deve ser solicitado um novo código
// (até que seja válido). O programa será encerrado quando o
//código informado for o número 4, devendo então mostrar a mensagem
// "MUITO OBRIGADO", bem como as quantidades de cada combustível.

// Author: Rafael A. Queiroz
// Date: Feb/2026

public class Combustivel {
    public static void main(String[] args) {

        Scanner sc = new Scanner(System.in);

        int codigo = 0, contGasolina = 0, contDiesel = 0, contAlcool = 0;

        contDiesel = 0;
        contAlcool = 0;
        contGasolina = 0;

        System.out.print("Informe um codigo (1, 2, 3) ou 4 para parar: ");
        codigo = sc.nextInt();

        while (codigo != 4) {
            switch(codigo) {
                case 1:
                    contAlcool++;
                    break;
                case 2:
                    contGasolina++;
                    break;
                case 3:
                    contDiesel++;
                    break;
            }

            System.out.print("Informe um codigo (1, 2, 3) ou 4 para parar: ");
            codigo = sc.nextInt();
        }

        System.out.println("\nMuito Obrigado!");
        System.out.println("Alcool: " + contAlcool);
        System.out.println("Gasolina: " + contGasolina);
        System.out.println("Diesel: " + contDiesel);



        sc.close();
    }
}
