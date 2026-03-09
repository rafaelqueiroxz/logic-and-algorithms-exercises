using System;
using System.Globalization;

/*
    Deseja-se converter uma medida de temperatura da escala Celsius 
    para Fahrenheit ou vice-versa. Para isso, você deve construir um 
    programa que leia a letra "C" ou "F" indicando em qual escala vai ser
    informada uma temperatura. Em seguida o programa deve mostrar a 
    temperatura na outra escala com duas casas decimais. 

    Author: Rafael A. Queiroz
    Date: 25/Feb/2026
*/

namespace Temperatura
{
    class Program
    {
        static void Main(string[] args)
        {
            CultureInfo CI = CultureInfo.InvariantCulture;

            char escalaDeTemperatura;
            double temperaturaInicial, temperaturaConvertida;

            Console.Write("Voce vai digitar a temperatura em qual escala (C/F)? ");
            escalaDeTemperatura = char.Parse(Console.ReadLine());

            switch(escalaDeTemperatura)
            {
                case 'C':
                    Console.Write("Digite a temperatura em Celsius: ");
                    temperaturaInicial = double.Parse(Console.ReadLine(), CI);
                    temperaturaConvertida = (temperaturaInicial * 9/5) + 32;
                    Console.WriteLine();
                    Console.WriteLine("Temperatura equivalente em Fahrenheit: " +  temperaturaConvertida.ToString("F2", CI));
                    break;
                case 'F':
                    Console.Write("Digite a temperatura em Fahrenheit: ");
                    temperaturaInicial = double.Parse(Console.ReadLine(), CI);
                    temperaturaConvertida = (temperaturaInicial - 32) * 5/9;
                    Console.WriteLine();
                    Console.WriteLine("Temperatura equivalente em Celsius: " + temperaturaConvertida.ToString("F2", CI));
                    break;
            }

        }
    }
}