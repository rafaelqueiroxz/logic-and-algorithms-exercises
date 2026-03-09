"""
    Fazer um programa para ler as medidas da base e altura de um retângulo.
    Em seguida, mostrar o valor da área, perímetro e diagonal deste retângulo,
    com quatro casas decimais, conforme exemplos.

    Author: Rafael A. Queiroz
    Date: 04/Mar/2026

"""

import math

base: float
altura: float
area: float
perimetro: float
diagonal: float

base = 0.0
altura = 0.0
area = 0.0
perimetro = 0.0
diagonal = 0.0

base = float(input("Base do retangulo: "))
altura = float(input("Altura do retangulo: "))

area = base * altura
perimetro = 2 * (base + altura)
diagonal = math.sqrt(pow(base,2) + pow(altura,2))

print(f"\nArea: {area:.4f}")
print(f"Perimetro: {perimetro:.4f}")
print(f"Diagonal: {diagonal:.4f}")