"""
    Leia um valor inteiro N, que representa o número de casos de teste
    que vem a seguir. Cada caso de teste consiste de 3 valores reais,
    para os quais você deverá calcular e mostrar a média ponderada, sendo
    que o primeiro valor tem peso 2, o segundo valor tem peso 3 e o terceiro
    valor tem peso 5. Vale lembrar que a média ponderada é a soma de todos os
    valores multiplicados pelo seu respectivo peso, dividida pela soma dos pesos.

    Author: Rafael A. Queiroz
    Date: 05/Mar/2026

"""

N: int
valor1: float
valor2: float
valor3: float
media: float

N = 0
valor1 = 0.0
valor2 = 0.0
valor3 = 0.0
media = 0.0

N = int(input("Quantos casos voce vai digitar? "))

for i in range(0, N):
    print("\nDigite tres numeros: ")
    valor1 = float(input())
    valor2 = float(input())
    valor3 = float(input())

    media = ((valor1 * 2) + (valor2 * 3) + (valor3 * 5)) / 10

    print(f"Media: {media:.1f}")

