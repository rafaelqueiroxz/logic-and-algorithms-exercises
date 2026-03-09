using System;
using System.Globalization;

/*
    Faça um programa para ler um número indeterminado de dados, contendo 
    cada um, a idade de um indivíduo. O último dado, que não entrará nos 
    cálculos, contém um valor de idade negativa. Calcular e imprimir a idade 
    média deste grupo de indivíduos. Se for entrado um valor negativo na primeira vez,
    mostrar a mensagem "IMPOSSIVEL CALCULAR". 

    Author: Rafael A. Queiroz
    Date: 25/Feb/2026
*/

namespace MediaIdades
{
    class Program
    {
        static void Main(string[] args)
        {
            CultureInfo CI = CultureInfo.InvariantCulture;

            int idade, contIdades = 0, somaIdades = 0;
            double mediaIdades;

            Console.WriteLine("Digite as idades: ");
            idade = int.Parse(Console.ReadLine());

            if (idade < 0)
            {
                Console.WriteLine();
                Console.WriteLine("Impossivel calcular!");

            } else
            {
                while (idade >= 0)
                {
                    contIdades++;
                    somaIdades += idade;

                    idade = int.Parse(Console.ReadLine());
                }

                mediaIdades = (double)somaIdades / contIdades;

                Console.WriteLine();
                Console.WriteLine("Media: " + mediaIdades.ToString("F2", CI));

            }
        }
    }
}