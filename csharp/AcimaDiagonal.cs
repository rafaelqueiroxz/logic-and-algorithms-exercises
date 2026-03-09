using System;

/*
    Ler um inteiro N (máximo = 10) e uma matriz quadrada de ordem N
    contendo números inteiros. Mostrar a soma dos elementos acima da
    diagonal principal. Um exemplo de números acima da diagonal
    principal é mostrado ao lado (no caso as células com fundo cinza).   

    Author: Rafael A. Queiroz
    Date: 03/Mar/2026
*/

namespace AcimaDiagonal
{
    class Program
    {
        static void Main(string[] args)
        {
            int N = 0, somaAcimaDaDiagonal = 0;

            Console.Write("Qual a ordem da matriz? ");
            N = int.Parse(Console.ReadLine());

            int[,] matriz = new int[N, N];

            for (int i = 0; i < N; i++)
            {
                for (int j = 0; j < N; j++)
                {
                    Console.Write("Elemento [" + i + "," + j + "]: ");
                    matriz[i, j] = int.Parse(Console.ReadLine());
                }
            }

            for (int i = 0; i < N; i++)
            {
                for (int j = (i + 1); j < N; j++)
                {
                    somaAcimaDaDiagonal += matriz[i, j];
                }
            }

            Console.WriteLine("\nSoma dos elementos acima da diagonal principal: " + somaAcimaDaDiagonal);

        }
    }
}