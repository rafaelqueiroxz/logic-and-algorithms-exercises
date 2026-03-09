"""
    Um comerciante deseja fazer o levantamento do lucro das mercadorias que
    ele comercializa. Para isto, mandou digitar um conjunto de N mercadorias,
    cada uma contendo nome, preço de compra e preço de venda das mesmas. Fazer
    um programa que leia tais dados e determine e escreva quantas mercadorias
    proporcionaram:

     lucro < 10%
     10% ≤ lucro ≤ 20%
     lucro > 20%

    Determine e escreva também o valor total de compra e de venda de todas as
    mercadorias, assim como o lucro total.

    Author: Rafael A. Queiroz
    Date: 08/03/2026
"""

N: int
contMenor10: int
contEntre10E20: int
contMaior20: int
valorTotalCompra: float
valorTotalVenda: float
lucro: float

N = 0
contMenor10 = 0
contEntre10E20 = 0
contMaior20 = 0
valorTotalCompra = 0.0
valorTotalVenda = 0.0
lucro = 0.0

N = int(input("Serao digitados dados de quantos produtos? "))

nomes: [str] = [0 for x in range(N)]
precoDeCompra: [float] = [0 for x in range(N)]
precoDeVenda: [float] = [0 for x in range(N)]
porcentagemLucro: [float] = [0 for x in range(N)]

for i in range(0, N):
    print(f"\nProduto {i+1}: ")
    nomes[i] = str(input("Nome: "))
    precoDeCompra[i] = float(input("Preco de compra: "))
    precoDeVenda[i] = float(input("Preco de venda: "))

for i in range(0, N):
    porcentagemLucro[i] = ((precoDeVenda[i] - precoDeCompra[i]) / precoDeCompra[i]) * 100

for i in range(0, N):
    if porcentagemLucro[i] < 10:
        contMenor10 += 1

    elif porcentagemLucro[i] <= 20:
        contEntre10E20 += 1

    else:
        contMaior20 += 1

for i in range(0, N):
    valorTotalVenda += precoDeVenda[i]
    valorTotalCompra += precoDeCompra[i]

lucro = valorTotalVenda - valorTotalCompra

print(f"\nRelatorio:")
print(f"Lucro abaixo de 10%: {contMenor10}")
print(f"Lucro entre 10% e 20%: {contEntre10E20}")
print(f"Lucro acima de 20%: {contMaior20}")
print(f"Valor total de compra: {valorTotalCompra:.2f}")
print(f"Valor total de venda: {valorTotalVenda:.2f}")
print(f"Lucro total: {lucro:.2f}")

