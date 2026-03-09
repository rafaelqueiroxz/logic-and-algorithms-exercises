using System;
using System.Globalization;

/*
    Fazer um programa para calcular o troco no processo de pagamento de um produto 
    de uma mercearia. O programa deve ler o preço unitário do produto, a quantidade 
    de unidades compradas deste produto, e o valor em dinheiro dado pelo cliente. 
    Seu programa deve mostrar o valor do troco a ser devolvido ao cliente. Se o 
    dinheiro dado pelo cliente não for suficiente, mostrar uma mensagem informando o
    valor restante conforme exemplo.

    Author: Rafael A. Queiroz
    Date: 24/Feb/2026
*/

namespace TrocoVerificado
{
    class Program
    {
        static void Main(string[] args)
        {
            CultureInfo CI = CultureInfo.InvariantCulture;

            double precoUnitario, dinheiroRecebido, totalAPagar, troco, dinheiroFaltante;
            int quantidadeComprada;

            Console.Write("Preco unitario do produto: ");
            precoUnitario = double.Parse(Console.ReadLine(), CI);
            Console.Write("Quantidade comprada: ");
            quantidadeComprada = int.Parse(Console.ReadLine());
            Console.Write("Dinheiro recebido: ");
            dinheiroRecebido = double.Parse(Console.ReadLine(), CI);

            totalAPagar = precoUnitario * quantidadeComprada;

            if (dinheiroRecebido < totalAPagar)
            {
                dinheiroFaltante = totalAPagar - dinheiroRecebido;
                Console.WriteLine();
                Console.WriteLine("Dinheiro Insuficiente! Faltam " + dinheiroFaltante.ToString("F2", CI) + " reais");
            }
            else
            {
                troco = dinheiroRecebido - totalAPagar;
                Console.WriteLine();
                Console.WriteLine("Troco: " + troco.ToString("F2", CI));
            }
        }
    }
}