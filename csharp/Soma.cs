using System;

// Fazer um programa para ler dois valores inteiros X e Y, e depois mostrar
// na tela o valor da soma destes números.

// Author: Rafael A. Queiroz
// Date: 24/Feb/2026

namespace Soma
{
    class Program
    {
        static void Main(string[] args)
        {
            int X, Y, soma;

            Console.Write("Digite o valor de X: ");
            X = int.Parse(Console.ReadLine());
            Console.Write("Digite o valor de Y: ");
            Y = int.Parse(Console.ReadLine());

            soma = X + Y;

            Console.WriteLine();
            Console.WriteLine("Soma: " + soma);

        }
    }
}