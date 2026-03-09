using System;
using System.Globalization;

/*
    Fazer um programa para ler dois números inteiros M e N (máximo = 10). 
    Em seguida, ler uma matriz de M linhas e N colunas contendo números 
    reais. Gerar um vetor de modo que cada elemento do vetor seja a soma 
    dos elementos da linha correspondente da matriz. Mostrar o vetor gerado.   

    Author: Rafael A. Queiroz
    Date: 02/Mar/2026
*/

namespace SomaLinhas
{
    class Program
    {
        static void Main(string[] args)
        {
            CultureInfo CI = CultureInfo.InvariantCulture;

            int M = 0, N = 0;

            Console.Write("Qual a quantidade de linhas da matriz? ");
            M = int.Parse(Console.ReadLine());
            Console.Write("Qual a quantidade de colunas da matriz? ");
            N = int.Parse(Console.ReadLine());

            double[,] matriz = new double[M, N];
            double[] vetor = new double[M];

            for (int i = 0; i < M; i++)
            {
                Console.WriteLine("\nDigite os elementos da " + (i + 1) + "a linha: ");

                for (int j = 0; j < N; j++)
                {
                    matriz[i, j] = double.Parse(Console.ReadLine(), CI);
                }
            }

            for (int i = 0; i < M; i++)
            {
                for (int j = 0; j < N; j++)
                {
                    vetor[i] += matriz[i, j];
                }
            }

            Console.WriteLine("\nVetor gerado: ");
            for (int i = 0; i < M; i++)
            {
                Console.WriteLine(vetor[i].ToString("F2", CI));
            }

        }
    }
}