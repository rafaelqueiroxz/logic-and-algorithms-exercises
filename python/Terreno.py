"""
    Fazer um programa para ler as medidas da largura e comprimento de um
    terreno retangular com uma casa decimal, bem como o valor do metro
    quadrado do terreno com duas casas decimais. Em seguida, o programa
    deve mostrar o valor da área do terreno, bem como o valor do preço
    do terreno, ambos com duas casas decimais, conforme exemplo.

    Author: Rafael A. Queiroz
    Date: 04/Mar/2026

"""

frente: float
fundo: float
valorM2: float
areaTerreno: float
precoTerreno: float

frente = 0.0
fundo = 0.0
valorM2 = 0.0
areaTerreno = 0.0
precoTerreno = 0.0

frente = float(input("Digite a largura do terreno: "))
fundo = float(input("Digite o comprimento do terreno: "))
valorM2 = float(input("Digite o valor do metro quadrado: "))

areaTerreno = frente * fundo
precoTerreno = areaTerreno * valorM2

print(f"\nArea do terreno: {areaTerreno:.2f}")
print(f"Preco do terreno: {precoTerreno:.2f}")

