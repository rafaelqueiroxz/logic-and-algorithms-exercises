using System;
using System.Globalization;

// Fazer um programa para ler o nome e idade de duas pessoas. Ao final
// mostrar uma mensagem com os nomes e a idade média entre essas pessoas,
// com uma casa decimal, conforme exemplo. 

// Author: Rafael A. Queiroz
// Date: 23/Feb/2026

namespace Idades
{
    class Program
    {
        static void Main(string[] args)
        {
            CultureInfo CI = CultureInfo.InvariantCulture;

            string nome1 = " ", nome2 = " ";
            int idade1 = 0, idade2 = 0;
            double mediaIdades = 0.0;

            Console.WriteLine("Dados da primeira pessoa: ");
            Console.Write("Nome: ");
            nome1 = Console.ReadLine();
            Console.Write("Idade: ");
            idade1 = int.Parse(Console.ReadLine());
            
            Console.WriteLine();
            Console.WriteLine("Dados da segunda pessoa: ");
            Console.Write("Nome: ");
            nome2 = Console.ReadLine();
            Console.Write("Idade: ");
            idade2 = int.Parse(Console.ReadLine());

            mediaIdades = (idade1 +  idade2) / 2.0;

            Console.WriteLine();
            Console.WriteLine("A idade media de " + nome1 + " e " + nome2 + " eh de " + mediaIdades.ToString("F1", CI) + " anos");

        }
    }
}