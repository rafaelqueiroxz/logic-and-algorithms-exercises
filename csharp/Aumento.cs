using System;
using System.Globalization;

/*
    Uma empresa vai conceder um aumento percentual de
    salário aos seus funcionários dependendo de quanto
    cada pessoa ganha, conforme tabela ao lado. Fazer um
    programa para ler o salário de uma pessoa, daí mostrar
    qual o novo salário desta pessoa depois do aumento,
    quanto foi o aumento e qual foi a porcentagem de
    aumento. 

    Author: Rafael A. Queiroz
    Date: 25/Feb/2026
*/

namespace Aumento
{
    class Program
    {
        static void Main(string[] args)
        {
            CultureInfo CI = CultureInfo.InvariantCulture;

            double salarioAtual, salarioCorrgido, valorAcrescido;
            int percentualAumento;

            Console.Write("Digite o salario da pessoa: ");
            salarioAtual = double.Parse(Console.ReadLine(), CI);

            if (salarioAtual <= 1000)
            {
                salarioCorrgido = salarioAtual + (salarioAtual * 0.2);
                valorAcrescido = salarioAtual * 0.2;
                percentualAumento = 20;

            } else if (salarioAtual <= 3000)
            {
                salarioCorrgido = salarioAtual + (salarioAtual * 0.15);
                valorAcrescido = salarioAtual * 0.15;
                percentualAumento = 15;

            } else if (salarioAtual <= 8000)
            {
                salarioCorrgido = salarioAtual + (salarioAtual * 0.1);
                valorAcrescido = salarioAtual * 0.1;
                percentualAumento = 10;

            } else
            {
                salarioCorrgido = salarioAtual + (salarioAtual * 0.05);
                valorAcrescido = salarioAtual * 0.05;
                percentualAumento = 5;

            }

            Console.WriteLine();
            Console.WriteLine("Novo salario: R$ " + salarioCorrgido.ToString("F2", CI));
            Console.WriteLine("Aumento: R$ " + valorAcrescido.ToString("F2", CI));
            Console.WriteLine("Percentual de Aumento: " + percentualAumento + "%");

        }
    }
}