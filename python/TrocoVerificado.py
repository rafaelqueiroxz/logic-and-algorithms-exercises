"""
    Fazer um programa para calcular o troco no processo de pagamento de
    um produto de uma mercearia. O programa deve ler o preço unitário do
    produto, a quantidade de unidades compradas deste produto, e o valor
    em dinheiro dado pelo cliente. Seu programa deve mostrar o valor do
    troco a ser devolvido ao cliente. Se o dinheiro dado pelo cliente não
    for suficiente, mostrar uma mensagem informando o valor restante conforme exemplo.

    Author: Rafael A. Queiroz
    Date: 05/Mar/2026

"""

precoUnitario: float
quantidadeComprada: int
dinheiroRecebido: float
troco: float
valorRestante: float

precoUnitario = 0.0
quantidadeComprada = 0
dinheiroRecebido = 0.0
troco = 0.0
valorRestante = 0.0

precoUnitario = float(input("Preco unitario do produto: "))
quantidadeComprada = int(input("Quantidade comprada: "))
dinheiroRecebido = float(input("Dinheiro recebido: "))

if dinheiroRecebido < (precoUnitario * quantidadeComprada):
    valorRestante = (precoUnitario * quantidadeComprada) - dinheiroRecebido
    print(f"\nDinheiro insuficiente! Faltam {valorRestante:.2f} reais")
else:
    troco = dinheiroRecebido - (precoUnitario * quantidadeComprada)
    print(f"\nTroco: {troco:.2f}")
