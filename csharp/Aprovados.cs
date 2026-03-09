using System;
using System.Globalization;

/*
    Fazer um programa para ler um número inteiro N e depois um vetor de N 
    números reais. Em seguida, mostrar na tela a média aritmética de todos 
    elementos com três casas decimais. Depois mostrar todos os elementos do 
    vetor que estejam abaixo da média, com uma casa decimal cada.   

    Author: Rafael A. Queiroz
    Date: 02/Mar/2026
*/

namespace Aprovados
{
    class Program
    {
        static void Main(string[] args)
        {
            CultureInfo CI = CultureInfo.InvariantCulture;

            int N = 0;

            Console.Write("Quantos alunos serão digitados? ");
            N = int.Parse(Console.ReadLine());

            string[] nomes = new string[N];
            double[] notas1 = new double[N];
            double[] notas2 = new double[N];
            double[] medias = new double[N];

            for (int i = 0; i < N; i++)
            {
                Console.WriteLine("\nDigite o nome, primeira e segunda nota do " + (i + 1) + "o alunos: ");
                nomes[i] = Console.ReadLine();
                notas1[i] = double.Parse(Console.ReadLine(), CI);
                notas2[i] = double.Parse(Console.ReadLine(), CI);
            }

            for (int i = 0; i < N; i++)
            {
                medias[i] = (notas1[i] + notas2[i]) / 2.0;
            }

            Console.WriteLine("\nAlunos aprovados: ");
            for (int i = 0; i < N; i++)
            {
                if (medias[i] >= 6.0)
                {
                    Console.WriteLine(nomes[i]);
                }
            }

        }
    }
}