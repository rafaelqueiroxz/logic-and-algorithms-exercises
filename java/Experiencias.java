import java.util.Locale;
import java.util.Scanner;

// Maria acabou de iniciar seu curso de graduação na faculdade de medicina
// e precisa de sua ajuda para organizar os experimentos de um laboratório
// o qual ela é responsável. Ela quer saber no final do ano, quantas cobaias
// foram utilizadas no laboratório e o percentual de cada tipo de cobaia
// utilizada. Este laboratório em especial utiliza três tipos de cobaias:
// sapos, ratos e coelhos. Para obter estas informações, ela sabe exatamente
// o número de experimentos que foram realizados, o tipo de cobaia utilizada
// e a quantidade de cobaias utilizadas em cada experimento. Faça um programa
// que leia um valor inteiro N que indica os vários casos de teste que vem a
// seguir. Cada caso de teste contém um inteiro que representa a quantidade
// de cobaias utilizadas e uma letra ('C', 'R' ou 'S'), indicando o tipo
//de cobaia (R:Rato S:Sapo C:Coelho). Apresente o total de cobaias utilizadas,
// o total de cada tipo de cobaia utilizada e o percentual de cada uma em
// relação ao total de cobaias utilizadas, sendo que o percentual deve ser
// apresentado com dois dígitos após o ponto.

// Author: Rafael A. Queiroz
// Date: Feb/2026

public class Experiencias {
    public static void main(String[] args) {

        Locale.setDefault(Locale.US);
        Scanner sc = new Scanner(System.in);

        int N = 0, totalCobaia = 0, numeroDeCobaia = 0;
        char tipoDeCobaia = '\0';
        double percentualCoelho, percentualRato, percentualSapo, totalCoelho,
                totalRato, totalSapo;

        totalCobaia = 0;
        totalCoelho = 0;
        totalRato = 0;
        totalSapo = 0;

        System.out.print("Quantos casos de teste serao digitados? ");
        N = sc.nextInt();

        for (int i = 1; i <= N; i++) {
            System.out.print("Quantidade de cobaias: ");
            numeroDeCobaia = sc.nextInt();
            System.out.print("Tipo de cobaia: ");
            tipoDeCobaia = sc.next().charAt(0);

            switch (tipoDeCobaia) {
                case 'C':
                    totalCoelho += numeroDeCobaia;
                    break;
                case 'R':
                    totalRato += numeroDeCobaia;
                    break;
                case 'S':
                    totalSapo += numeroDeCobaia;
                    break;
            }

            totalCobaia += numeroDeCobaia;
        }

        percentualCoelho = (totalCoelho / totalCobaia) * 100;
        percentualRato = (totalRato / totalCobaia) * 100;
        percentualSapo = (totalSapo / totalCobaia) * 100;

        System.out.println("\nRelatorio Final: ");
        System.out.println("\nTotal: " + totalCobaia + " cobaias");
        System.out.println("Total de coelhos: " + totalCoelho);
        System.out.println("Total de ratos: " + totalRato);
        System.out.println("Total de sapos: " + totalSapo);
        System.out.println("Percentual de coelho: " + String.format("%.2f", percentualCoelho) + "%");
        System.out.println("Percentual de rato: " + String.format("%.2f", percentualRato) + "%");
        System.out.println("Percentual de sapo: " + String.format("%.2f", percentualSapo) + "%");


        sc.close();
    }
}
