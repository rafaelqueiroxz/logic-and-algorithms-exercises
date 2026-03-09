using System;
using System.Globalization;

/*
    Ler uma matriz quadrada de ordem N (máximo = 10), contendo números reais. 
    Em seguida, fazer as seguintes ações:

    a) calcular e imprimir a soma de todos os elementos positivos da matriz.
    b) fazer a leitura do índice de uma linha da matriz e, daí, imprimir todos os 
    elementos desta linha.
    c) fazer a leitura do índice de uma coluna da matriz e, daí, imprimir todos os 
    elementos desta coluna.
    d) imprimir os elementos da diagonal principal da matriz.
    e) alterar a matriz elevando ao quadrado todos os números negativos da mesma. 
    Em seguida imprimir a matriz alterada.  

    Author: Rafael A. Queiroz
    Date: 03/Mar/2026
*/

namespace MatrizGeral
{
    class Program
    {
        static void Main(string[] args)
        {
            CultureInfo CI = CultureInfo.InvariantCulture;

            int N = 0, linhaEscolhida, colunaEscolhida;
            double somaPositivos = 0.0;

            Console.Write("Qual a ordem da matriz? ");
            N = int.Parse(Console.ReadLine());

            double[,] matriz = new double[N, N];
            double[,] matrizAlterada = new double[N, N];

            for (int i = 0; i < N; i++)
            {
                for (int j = 0; j < N; j++)
                {
                    Console.Write("Elemento [" + i + "," + j + "]: ");
                    matriz[i, j] = double.Parse(Console.ReadLine(), CI);
                }
            }

            for (int i = 0; i < N; i++)
            {
                for (int j = 0; j < N; j++)
                {
                    if (matriz[i, j] > 0)
                    {
                        somaPositivos += matriz[i, j];
                    }
                }
            }
            Console.WriteLine("\nSoma dos positivos: " + somaPositivos.ToString("F1", CI));

            Console.Write("\nEscolha uma linha: ");
            linhaEscolhida = int.Parse(Console.ReadLine());
            for (int i = linhaEscolhida; i == linhaEscolhida; i++)
            {
                Console.Write("Coluna escolhida: ");
                for (int j = 0; j < N; j++)
                {
                    Console.Write(matriz[i, j].ToString("F1", CI) + " ");
                }
            }
            Console.WriteLine();
            
            Console.Write("\nEscolha uma coluna: ");
            colunaEscolhida = int.Parse(Console.ReadLine());
            Console.Write("Coluna escolhida: ");
            for (int i = 0; i < N; i++)
            {
                for (int j = colunaEscolhida; j == colunaEscolhida; j++)
                {
                    Console.Write(matriz[i, j].ToString("F1", CI) + " ");
                }
            }
            Console.WriteLine();

            Console.Write("\nDiagonal principal: ");
            for (int i = 0; i < N; i++)
            {
                Console.Write(matriz[i, i].ToString("F1", CI) + " ");
            }
            Console.WriteLine();

            for (int i = 0; i < N; i++)
            {
                for (int j = 0; j < N; j++)
                {
                    if (matriz[i, j] < 0)
                    {
                        matriz[i, j] = Math.Pow(matriz[i, j], 2);
                    }
                }
            }
            Console.WriteLine("\nMatriz Alterada: ");
            for (int i = 0; i < N; i++)
            {
                for (int j = 0; j < N; j++)
                {
                    Console.Write(matriz[i, j].ToString("F1", CI) + " ");
                }
                Console.WriteLine();
            }

        }
    }
}