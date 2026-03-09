using System;
using System.Globalization;

/*
    Leia a hora inicial e a hora final de um jogo. A seguir calcule a duração 
    do jogo, sabendo que o mesmo pode começar em um dia e terminar em outro, 
    tendo uma duração mínima de 1 hora e máxima de 24 horas. 

    Author: Rafael A. Queiroz
    Date: 25/Feb/2026
*/

namespace TempoDeJogo
{
    class Program
    {
        static void Main(string[] args)
        {
            int horaInicial, horaFinal, tempoDeJogo;

            Console.Write("Hora Inicial: ");
            horaInicial = int.Parse(Console.ReadLine());
            Console.Write("Hora Final: ");
            horaFinal = int.Parse(Console.ReadLine());

            if (horaInicial == horaFinal)
            {
                tempoDeJogo = 24;

            } else if (horaInicial <  horaFinal)
            {
                tempoDeJogo = horaFinal - horaInicial;

            }
            else
            {
                tempoDeJogo = horaFinal + (24 - horaInicial);
            }

            Console.WriteLine();
            Console.WriteLine("O jogo durou " + tempoDeJogo + " hora(s)");

        }
    }
}