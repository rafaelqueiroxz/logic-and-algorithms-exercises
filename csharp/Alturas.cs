using System;
using System.Globalization;

/*
    Fazer um programa para ler nome, idade e altura de N pessoas, conforme 
    exemplo. Depois, mostrar na tela a altura média das pessoas, e mostrar 
    também a porcentagem de pessoas com menos de 16 anos, bem como os nomes 
    dessas pessoas caso houver.   

    Author: Rafael A. Queiroz
    Date: 01/Mar/2026
*/

namespace Alturas
{
    class Program
    {
        static void Main(string[] args)
        {
            CultureInfo CI = CultureInfo.InvariantCulture;

            int N = 0;
            double somaAlturas = 0.0, mediaAlturas = 0.0, quantidadeMenorDe16 = 0.0, porcentagemMenorDe16 = 0.0;

            Console.Write("Quantas pessoas serao digitadas? ");
            N = int.Parse(Console.ReadLine());

            string[] nomes = new string[N];
            int[] idades = new int[N];
            double[] alturas = new double[N];

            for (int i = 0; i < N; i++)
            {
                Console.WriteLine("\nDados da " + (i + 1) + "a pessoa: ");
                Console.Write("Nome: ");
                nomes[i] = Console.ReadLine();
                Console.Write("Idade: ");
                idades[i] = int.Parse(Console.ReadLine());
                Console.Write("Altura: ");
                alturas[i] = double.Parse(Console.ReadLine(), CI);
            }

            for (int i = 0; i < N; i++)
            {
                somaAlturas += alturas[i];
            }
            mediaAlturas = somaAlturas / N;

            for (int i = 0; i < N; i++)
            {
                if (idades[i] < 16)
                {
                    quantidadeMenorDe16++;
                }
            }
            porcentagemMenorDe16 = (quantidadeMenorDe16 / N) * 100;

            Console.WriteLine("\nAltura media: " + mediaAlturas.ToString("F2", CI));
            Console.WriteLine("Pessoas com menos de 16 anos: " + porcentagemMenorDe16.ToString("F1", CI) + "%");
            for (int i = 0; i < N; i++)
            {
                if (idades[i] < 16)
                {
                    Console.WriteLine(nomes[i]);
                }
            }

        }
    }
}