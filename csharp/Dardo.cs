using System;
using System.Globalization;

/*
    No arremesso de dardo, o atleta tem três chances para lançar o dardo à maior 
    distância que conseguir. Você deve criar um programa para, dadas as medidas das 
    três tentativas de lançamento, informar qual foi a maior.  

    Author: Rafael A. Queiroz
    Date: 25/Feb/2026
*/

namespace Dardo
{
    class Program
    {
        static void Main(string[] args)
        {
            CultureInfo CI = CultureInfo.InvariantCulture;

            double distancia1, distancia2, distancia3, maior;

            Console.WriteLine("Entre com as tres distancias: ");
            distancia1 = double.Parse(Console.ReadLine(), CI);
            distancia2 = double.Parse(Console.ReadLine(), CI);
            distancia3 = double.Parse(Console.ReadLine(), CI);

            if (distancia1 > distancia2 && distancia1 > distancia3)
            {
                maior = distancia1;
            } else if (distancia2 > distancia3)
            {
                maior = distancia2;
            } else
            {
                maior = distancia3;
            }

            Console.WriteLine();
            Console.WriteLine("Maior distancia: " + maior.ToString("F2", CI));

        }
    }
}