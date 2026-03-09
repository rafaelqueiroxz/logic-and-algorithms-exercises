using System;
using System.Globalization;

/*
    Tem-se um conjunto de dados contendo a altura e o gênero (M, F) de N pessoas. 
    Fazer um programa que calcule e escreva a maior e a menor altura do grupo, a 
    média de altura das mulheres, e o número de homens.    

    Author: Rafael A. Queiroz
    Date: 02/Mar/2026
*/

namespace DadosPessoas
{
    class Program
    {
        static void Main(string[] args)
        {
            CultureInfo CI = CultureInfo.InvariantCulture;

            int N = 0, contMulheres = 0, contHomens = 0;
            double menorAltura = 0.0, maiorAltura = 0.0, somaAlturaMulheres = 0.0, mediaAlturaMulheres = 0.0;

            Console.Write("Quantas pessoas serao digitadas? ");
            N = int.Parse(Console.ReadLine());

            char[] generos = new char[N];
            double[] alturas = new double[N];

            for (int i = 0; i < N; i++)
            {
                Console.Write("\nAltura da " + (i + 1) + "a pessoa: ");
                alturas[i] = double.Parse(Console.ReadLine(), CI);
                Console.Write("Genero da " + (i + 1) + "a pessoa: ");
                generos[i] = char.Parse(Console.ReadLine());
            }

            menorAltura = alturas[0];
            for (int i = 1; i < N; i++)
            {
                if (menorAltura > alturas[i])
                {
                    menorAltura = alturas[i];
                }
            }

            maiorAltura = alturas[0];
            for (int i = 1; i < N; i++)
            {
                if (maiorAltura < alturas[i])
                {
                    maiorAltura = alturas[i];
                }
            }

            for (int i = 0; i < N; i++)
            {
                if (generos[i] == 'F')
                {
                    somaAlturaMulheres += alturas[i];
                    contMulheres++;

                } else
                {
                    contHomens++;
                }
            }
            mediaAlturaMulheres = somaAlturaMulheres / contMulheres;

            Console.WriteLine("\nMenor altura: " + menorAltura.ToString("F2", CI));
            Console.WriteLine("Maior altura: " + maiorAltura.ToString("F2", CI));
            Console.WriteLine("Media das alturas das mulheres: " + mediaAlturaMulheres.ToString("F2", CI));
            Console.WriteLine("Numeros de homens: " + contHomens);

        }
    }
}