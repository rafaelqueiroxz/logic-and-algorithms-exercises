using System;
using System.Globalization;

/*
    Maria acabou de iniciar seu curso de graduação na faculdade de medicina e 
    precisa de sua ajuda para organizar os experimentos de um laboratório o qual 
    ela é responsável. Ela quer saber no final do ano, quantas cobaias foram utilizadas 
    no laboratório e o percentual de cada tipo de cobaia utilizada. Este laboratório em 
    especial utiliza três tipos de cobaias: sapos, ratos e coelhos. Para obter estas
    informações, ela sabe exatamente o número de experimentos que foram realizados, o tipo 
    de cobaia utilizada e a quantidade de cobaias utilizadas em cada experimento. Faça um 
    programa que leia um valor inteiro N que indica os vários casos de teste que vem a 
    seguir. Cada caso de teste contém um inteiro que representa a quantidade de cobaias 
    utilizadas e uma letra ('C', 'R' ou 'S'), indicando o tipo de cobaia (R:Rato S:Sapo C:Coelho). 
    Apresente o total de cobaias utilizadas, o total de cada tipo de cobaia utilizada e o 
    percentual de cada uma em relação ao total de cobaias utilizadas, sendo que o
    percentual deve ser apresentado com dois dígitos após o ponto. 

    Author: Rafael A. Queiroz
    Date: 27/Feb/2026
*/

namespace Experiencias
{
    class Program
    {
        static void Main(string[] args)
        {
            CultureInfo CI = CultureInfo.InvariantCulture;

            int N = 0, quantidadeDeCobaias = 0;
            int totalCobaias = 0, totalSapos = 0, totalRatos = 0, totalCoelhos = 0;
            double percentualCoelhos = 0.0, percentualSapos = 0.0, percentualRatos = 0.0;
            char tipoDeCobaia = ' ';

            Console.Write("Quantos casos de teste serao digitados? ");
            N = int.Parse(Console.ReadLine());

            for (int i = 1; i <= N; i++)
            {
                Console.Write("Quantidade de cobaias: ");
                quantidadeDeCobaias = int.Parse(Console.ReadLine());
                Console.Write("Tipo de cobaia: ");
                tipoDeCobaia = char.Parse(Console.ReadLine());

                switch (tipoDeCobaia)
                {
                    case 'C':
                        totalCoelhos += quantidadeDeCobaias;
                        break;

                    case 'S':
                        totalSapos += quantidadeDeCobaias;
                        break;

                    case 'R':
                        totalRatos += quantidadeDeCobaias;
                        break;
                }

                totalCobaias += quantidadeDeCobaias;

            }

            percentualCoelhos = ((double)totalCoelhos/totalCobaias) * 100;
            percentualRatos = ((double)totalRatos / totalCobaias) * 100;
            percentualSapos = ((double)totalSapos / totalCobaias) * 100;

            Console.WriteLine("\nRelatorio final: ");
            Console.WriteLine("Total: " + totalCobaias + " cobaias");
            Console.WriteLine("Total de coelhos: " + totalCoelhos);
            Console.WriteLine("Total de ratos: " + totalRatos);
            Console.WriteLine("Total de sapos: " + totalSapos);
            Console.WriteLine("Percentual de coelhos: " + percentualCoelhos.ToString("F2", CI) + "%");
            Console.WriteLine("Percentual de ratos: " + percentualRatos.ToString("F2", CI) + "%");
            Console.WriteLine("Percentual de sapos: " + percentualSapos.ToString("F2", CI) + "%");

        }
    }
}