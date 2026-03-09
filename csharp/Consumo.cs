using System;
using System.Globalization;

/*
    Fazer um programa para ler a distância total (em km) percorrida por um carro, bem 
    como o total de combustível gasto por este carro ao percorrer tal distância. Seu 
    programa deve mostrar o consumo médio do carro, com três casas decimais.

    Author: Rafael A. Queiroz
    Date: 24/Feb/2026
*/

namespace Consumo
{
    class Program
    {
        static void Main(string[] args)
        {
            CultureInfo CI = CultureInfo.InvariantCulture;

            double combustivelGasto, consumoMedio;
            int distanciaPercorrida;

            Console.Write("Distancia percorrida: ");
            distanciaPercorrida = int.Parse(Console.ReadLine());
            Console.Write("Combustivel gasto: ");
            combustivelGasto = double.Parse(Console.ReadLine(), CI);

            consumoMedio = distanciaPercorrida / combustivelGasto;

            Console.WriteLine();
            Console.WriteLine("Consumo medio: " + consumoMedio.ToString("F3", CI));
        }
    }
}