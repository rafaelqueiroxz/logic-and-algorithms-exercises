"""
    Fazer um programa para ler a quantidade de glicose
    no sangue de uma pessoa e depois mostrar na tela a
    classificação desta glicose de acordo com a tabela de
    referência ao lado.

    Author: Rafael A. Queiroz
    Date: 05/Mar/2026

"""

medidaDaGlicose: float

medidaDaGlicose = 0.0

medidaDaGlicose = float(input("Digite a medida da Glicose: "))

if medidaDaGlicose <= 100:
    print("Classificacao: Normal")
elif medidaDaGlicose <= 140:
    print("Classificacao: Elevado")
else:
    print("Classificacao: Diabetes")