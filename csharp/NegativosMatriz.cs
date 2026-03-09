using System;
using System.Runtime.Serialization.Formatters;

/*
    Fazer um programa para ler um número inteiro N e depois um vetor de N 
    números reais. Em seguida, mostrar na tela a média aritmética de todos 
    elementos com três casas decimais. Depois mostrar todos os elementos do 
    vetor que estejam abaixo da média, com uma casa decimal cada.   

    Author: Rafael A. Queiroz
    Date: 02/Mar/2026
*/

namespace NegativosMatriz
{
    class Program
    {
        static void Main(string[] args)
        {
            int M = 0, N = 0;

            Console.Write("Qual a quantidade de linhas da matriz? ");
            M = int.Parse(Console.ReadLine());
            Console.Write("Qual a quantidade de colunas da matriz? ");
            N = int.Parse(Console.ReadLine());

            int[,] matriz = new int[M, N];

            for (int i = 0; i < M; i++)
            {
                for (int j = 0; j < N; j++)
                {
                    Console.Write("Elemento [" + i + "," + j + "]: ");
                    matriz[i, j] = int.Parse(Console.ReadLine());
                }
            }

            Console.WriteLine("\nValores negativos: ");
            for (int i = 0; i < M; i++)
            {
                for (int j = 0; j < N; j++)
                {
                    if (matriz[i, j] < 0)
                    {
                        Console.WriteLine(matriz[i, j]);
                    }
                }
            }

        }
    }
}