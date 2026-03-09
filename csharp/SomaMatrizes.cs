using System;

/*
    Fazer um programa para ler duas matrizes de números inteiros A e B, contendo de 
    M linhas e N colunas cada (M e N máximo = 10). Depois, gerar uma terceira matriz 
    C onde cada elemento desta é a soma dos elementos correspondentes das matrizes 
    originais. Imprimir na tela a matriz gerada. 

    Author: Rafael A. Queiroz
    Date: 03/Mar/2026
*/

namespace SomaMatrizes
{
    class Program
    {
        static void Main(string[] args)
        {
            int M = 0, N = 0;

            Console.Write("Quantas linhas vai ter cada matriz? ");
            M = int.Parse(Console.ReadLine());
            Console.Write("Quantas colunas vai ter cada matriz? ");
            N = int.Parse(Console.ReadLine());

            int[,] matrizA = new int[M, N];
            int[,] matrizB = new int[M, N];
            int[,] matrizC = new int[M, N];

            Console.WriteLine("\nDigite os valores da matriz A: ");
            for (int i = 0; i < M; i++)
            {
                for (int j = 0; j < N; j++)
                {
                    Console.Write("Elemento [" + i + "," + j + "]: ");
                    matrizA[i, j] = int.Parse(Console.ReadLine());
                }
            }
            
            Console.WriteLine("\nDigite os valores da matriz B: ");
            for (int i = 0; i < M; i++)
            {
                for (int j = 0; j < N; j++)
                {
                    Console.Write("Elemento [" + i + "," + j + "]: ");
                    matrizB[i, j] = int.Parse(Console.ReadLine());
                }
            }
            
            for (int i = 0; i < M; i++)
            {
                for (int j = 0; j < N; j++)
                {
                    matrizC[i, j] = matrizA[i, j] + matrizB[i, j];
                }
            }

            Console.WriteLine("\nMatriz Soma: ");
            for (int i = 0; i < M; i++)
            {
                for (int j = 0; j < N; j++)
                {
                    Console.Write(matrizC[i, j] + " ");
                }
                Console.WriteLine();
            }

        }
    }
}