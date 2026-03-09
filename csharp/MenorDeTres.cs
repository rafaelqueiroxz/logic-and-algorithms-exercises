using System;
using System.ComponentModel;

/*
    Fazer um programa para ler três números inteiros. Em seguida, mostrar qual o 
    menor dentre os três números lidos. Em caso de empate, mostrar apenas uma vez. 

    Author: Rafael A. Queiroz
    Date: 24/Feb/2026
*/

namespace MenorDeTres
{
    class Program
    {
        static void Main(string[] args)
        {
            int valor1 = 0, valor2 = 0, valor3 = 0, menor = 0;

            Console.Write("Primeiro valor: ");
            valor1 = int.Parse(Console.ReadLine());
            Console.Write("Segundo valor: ");
            valor2 = int.Parse(Console.ReadLine());
            Console.Write("Terceiro valor: ");
            valor3 = int.Parse(Console.ReadLine());

            if (valor1 < valor2 && valor1 <  valor3)
            {
                menor = valor1;

            } else if (valor2 < valor3)
            {
                menor = valor2;
            }
            else
            {
                menor = valor3;
            }

            Console.WriteLine();
            Console.WriteLine("Menor: " + menor);
        }
    }
}