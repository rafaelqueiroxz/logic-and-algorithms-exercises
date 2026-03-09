using System;
using System.Globalization;

/*
    Fazer um programa para ler o nome de um(a) funcionário(a), o valor que ele(a) recebe 
    por hora, e a quantidade de horas trabalhadas por ele(a). Ao final, mostrar o valor 
    do pagamento do funcionário com uma mensagem explicativa, conforme exemplo.

    Author: Rafael A. Queiroz
    Date: 24/Feb/2026
*/

namespace Pagamento
{
    class Program
    {
        static void Main(string[] args)
        {
            CultureInfo CI = CultureInfo.InvariantCulture;

            string nome;
            double valorPorHora, pagamento;
            int horasTrabalhadas;

            Console.Write("Nome: ");
            nome = Console.ReadLine();
            Console.Write("Valor por Hora: ");
            valorPorHora = double.Parse(Console.ReadLine(), CI);
            Console.Write("Horas trabalhadas: ");
            horasTrabalhadas = int.Parse(Console.ReadLine(), CI);

            pagamento = valorPorHora * horasTrabalhadas;

            Console.WriteLine();
            Console.WriteLine("O pagamento para " + nome + " deve ser " + pagamento.ToString("F2", CI));
        }
    }
}