using System;

/*
    Fazer um programa para ler dois números inteiros, e dizer se um número é 
    múltiplo do outro. Os números podem ser digitados em qualquer ordem. 

    Author: Rafael A. Queiroz
    Date: 25/Feb/2026
*/

namespace Multiplos
{
    class Program
    {
        static void Main(string[] args)
        {
            int numero1, numero2;

            Console.WriteLine("Digite dois numeros inteiros: ");
            numero1 = int.Parse(Console.ReadLine());
            numero2 = int.Parse(Console.ReadLine());

            if (numero1 % numero2 != 0 && numero2 % numero1 != 0)
            {
                Console.WriteLine();
                Console.WriteLine("Nao sao multiplos!");
            } else
            {
                Console.WriteLine();
                Console.WriteLine("Sao multiplos!");
            }

        }
    }
}