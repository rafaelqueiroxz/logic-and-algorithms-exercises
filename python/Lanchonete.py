"""
    Uma lanchonete possui vários produtos. Cada produto possui um código
    e um preço. Você deve fazer um programa para ler o código e a
    quantidade comprada de um produto (suponha um código válido), e daí
    informar qual o valor a ser pago, com duas casas decimais, conforme
    tabela de produtos ao lado.

    Author: Rafael A. Queiroz
    Date: 05/Mar/2026

"""

codigoDoProduto: int
precoUnitario: float
qtdeComprada: int
ValorAPagar: float

codigoDoProduto = 0
precoUnitario = 0.0
qtdeComprada = 0
ValorAPagar = 0.0

codigoDoProduto = int(input("Codigo do produto comprado: "))
qtdeComprada = int(input("Quantidade comprada: "))

if codigoDoProduto == 1:
    precoUnitario = 5
elif codigoDoProduto == 2:
    precoUnitario = 3.5
elif codigoDoProduto == 3:
    precoUnitario = 4.8
elif codigoDoProduto == 4:
    precoUnitario = 8.9
elif codigoDoProduto == 5:
    precoUnitario = 7.32

valorAPagar = precoUnitario * qtdeComprada

print(f"\nValor a pagar: R$ {valorAPagar:.2f}")
