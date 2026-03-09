using System;
using System.Globalization;

/*
    Uma operadora de telefonia cobra R$ 50.00 por um plano básico que dá direito a 
    100 minutos de telefone. Cada minuto que exceder a franquia de 100 minutos custa 
    R$ 2.00. Fazer um programa para ler a quantidade de minutos que uma pessoa consumiu, 
    daí mostrar o valor a ser pago. 


    Author: Rafael A. Queiroz
    Date: 24/Feb/2026
*/

namespace Operadora
{
    class Program
    {
        static void Main(string[] args)
        {
            CultureInfo CI = CultureInfo.InvariantCulture;

            int minutos;
            double valorAPagar;

            Console.Write("Digite a quantidade de minutos: ");
            minutos = int.Parse(Console.ReadLine());

            if (minutos <= 100)
            {
                valorAPagar = 50;
            } else
            {
                valorAPagar = 50 + ((minutos - 100) * 2);
            }

            Console.WriteLine();
            Console.WriteLine("Valor a pagar: R$ " + valorAPagar.ToString("F2", CI));
        }
    }
}