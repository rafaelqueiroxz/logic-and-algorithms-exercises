"""
    Uma operadora de telefonia cobra R$ 50.00 por um plano básico que dá
    direito a 100 minutos de telefone. Cada minuto que exceder a franquia
    de 100 minutos custa R$ 2.00. Fazer um programa para ler a quantidade
    de minutos que uma pessoa consumiu, daí mostrar o valor a ser pago.

    Author: Rafael A. Queiroz
    Date: 05/Mar/2026

"""

quantidadeDeMinutos: int
valorAPagar: float

quantidadeDeMinutos = 0
valorAPagar = 0.0

quantidadeDeMinutos = int(input("Digite a quantidade de minutos: "))

if quantidadeDeMinutos <= 100:
    valorAPagar = 50
else:
    valorAPagar = 50 + ((quantidadeDeMinutos - 100) * 2)

print(f"\nValor a pagar: R$ {valorAPagar:.2f}")
