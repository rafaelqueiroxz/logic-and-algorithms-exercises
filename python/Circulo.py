"""
    Fazer um programa para ler o valor "r" do raio de um círculo, e depois
    mostrar o valor da área do círculo com três casas decimais.Você pode
    usar o valor de 𝜋 fornecido pela biblioteca da sua linguagem de programação,
    ou então, se preferir, use diretamente o valor 3.14159.

    Author: Rafael A. Queiroz
    Date: 04/Mar/2026

"""

import math

raio: float
area: float

raio = 0.0
area = 0.0

raio = float(input("Digite o valor do raio do circulo: "))

area = math.pi * pow(raio, 2)

print(f"\nArea: {area:.3f}")
