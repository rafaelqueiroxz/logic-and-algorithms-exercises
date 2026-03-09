using System;
using System.Globalization;

/*  Fazer um programa para calcular o troco no processo de pagamento de um produto de uma mercearia.
    O programa deve ler o preço unitário do produto, a quantidade de unidades compradas deste produto,
    e o valor em dinheiro dado pelo cliente (suponha que haja dinheiro suficiente). Seu programa deve
    mostrar o valor do troco a ser devolvido ao cliente.

    Author: Rafael A. Queiroz
    Date: 24/Feb/2026
*/

namespace Troco
{
    class Program
    {
        static void Main(string[] args)
        {
            CultureInfo CI = CultureInfo.InvariantCulture;

            double precoUnitario, dinheiroRecebido, troco;
            int quantidadeComprada;

            Console.Write("Preco unitario do produto: ");
            precoUnitario = double.Parse(Console.ReadLine(), CI);
            Console.Write("Quantidade comprada: ");
            quantidadeComprada = int.Parse(Console.ReadLine(), CI);
            Console.Write("Dinheiro recebido: ");
            dinheiroRecebido = double.Parse(Console.ReadLine(), CI);

            troco = dinheiroRecebido - (precoUnitario * quantidadeComprada);

            Console.WriteLine();
            Console.WriteLine("Troco: " + troco.ToString("F2", CI));
        }
    }
}