"""
    Escreva um algoritmo que leia dois números e imprima o resultado da
    divisão do primeiro pelo segundo. Caso não for possível, mostre a
    mensagem “DIVISAO IMPOSSIVEL”.

    Author: Rafael A. Queiroz
    Date: 05/Mar/2026

"""

N: int
numerador: float
denominador: float
divisao: float

N = 0
numerador = 0.0
denominador = 0.0
divisao = 0.0

N = int(input("Quantos casos voce vai digitar: "))

for i in range(0, N):
    numerador = float(input("\nEntre com o numerador: "))
    denominador = float(input("Entre com o denominador: "))

    if denominador == 0:
        print("Divisão impossivel")

    else:
        divisao = numerador / denominador
        print(f"Divisao: {divisao:.2f}")

