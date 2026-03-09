"""
    Fazer um programa para calcular o troco no processo de pagamento de
    um produto de uma mercearia. O programa deve ler o preço unitário do
    produto, a quantidade de unidades compradas deste produto, e o valor
    em dinheiro dado pelo cliente (suponha que haja dinheiro suficiente).
    Seu programa deve mostrar o valor do troco a ser devolvido ao cliente.

    Author: Rafael A. Queiroz
    Date: 04/Mar/2026

"""

precoUnitario: float
quantidadeComprada: int
dinheiroRecebido: float
troco: float

precoUnitario = 0.0
quantidadeComprada = 0
dinheiroRecebido = 0.0
troco = 0.0

precoUnitario = float(input("Preco unitario do produto: "))
quantidadeComprada = int(input("Quantidade comprada: "))
dinheiroRecebido = float(input("Dinheiro recebido: "))

troco = dinheiroRecebido - (precoUnitario * quantidadeComprada)

print(f"\nTroco: {troco:.2f}")
