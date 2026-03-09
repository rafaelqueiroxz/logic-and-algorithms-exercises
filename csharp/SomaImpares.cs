using System;

/*
    Leia 2 valores inteiros X e Y (em qualquer ordem). A seguir, 
    calcule e mostre a soma dos números impares entre eles. 

    Author: Rafael A. Queiroz
    Date: 25/Feb/2026
*/

namespace SomaImpares
{
    class Program
    {
        static void Main(string[] args)
        {
            int X = 0, Y = 0, troca = 0, somaImpares = 0;

            Console.WriteLine("Digite dois numeros: ");
            X = int.Parse(Console.ReadLine());
            Y = int.Parse(Console.ReadLine());

            if (X > Y)
            {
                troca = X;
                X = Y;
                Y = troca;
            }

            for (int i = X + 1; i < Y; i++)
            {
                if (i % 2 != 0)
                {
                    somaImpares += i;
                }
            }

            Console.WriteLine();
            Console.WriteLine("Soma dos impares: " + somaImpares);

        }
    }
}