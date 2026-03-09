using System;

/*
    Ler um número inteiro N, daí mostrar na tela a tabuada de 
    N para 1 a 10, conforme exemplo.  

    Author: Rafael A. Queiroz
    Date: 25/Feb/2026
*/

namespace Tabuada
{
    class Program
    {
        static void Main(string[] args)
        {
            int N, resultado;

            Console.Write("Deseja a tabuada para qual valor? ");
            N = int.Parse(Console.ReadLine());

            Console.WriteLine();
            for (int i = 1; i <= 10; i++)
            {
                resultado = N * i;
                Console.WriteLine(i + " X " + N + " = " + resultado);
            }


        }
    }
}