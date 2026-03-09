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

namespace AbaixoDaMedia
{
    class Program
    {
        static void Main(string[] args)
        {
            CultureInfo CI = CultureInfo.InvariantCulture;

            int N = 0;
            double somaVetor = 0.0, mediaVetor = 0.0;

            Console.Write("Quantos elementos vai ter o vetor? ");
            N = int.Parse(Console.ReadLine());

            double[] vetor = new double[N];

            for (int i = 0; i < N; i++)
            {
                Console.Write("Digite um numero: ");
                vetor[i] = double.Parse(Console.ReadLine(), CI);
            }

            for (int i = 0; i < N; i++)
            {
                somaVetor += vetor[i];
            }
            mediaVetor = somaVetor / N;

            Console.Write("\nMedia vetor: " + mediaVetor.ToString("F3", CI));

            Console.WriteLine();
            Console.WriteLine("\nElementos abaixo da media: ");
            for (int i = 0; i < N; i++)
            {
                if (vetor[i] < mediaVetor)
                {
                    Console.WriteLine(vetor[i].ToString("F1", CI));
                }
            }
            
        }
    }
}