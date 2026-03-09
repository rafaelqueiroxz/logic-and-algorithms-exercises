using System;

/*
    Leia um valor inteiro X. Em seguida mostre os ímpares de 1 até X, 
    um valor por linha, inclusive o X, se for o caso.  

    Author: Rafael A. Queiroz
    Date: 25/Feb/2026
*/

namespace SequenciaImpares
{
    class Program
    {
        static void Main(string[] args)
        {
            int X;

            Console.Write("Digite o valor do X: ");
            X = int.Parse(Console.ReadLine());

            Console.WriteLine();
            for (int i = 1; i <= X; i++)
            {
                if (i % 2 != 0)
                {
                    Console.WriteLine(i);
                }
            }

        }
    }
}