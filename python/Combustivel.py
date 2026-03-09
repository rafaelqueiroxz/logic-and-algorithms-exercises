"""
    Um posto de combustíveis deseja determinar qual de seus produtos
    tem a preferência de seus clientes. Escreva um algoritmo para ler
    o tipo de combustível abastecido (codificado da seguinte forma:
    1.Álcool 2.Gasolina 3.Diesel 4.Fim). Caso o usuário informe um
    código inválido (fora da faixa de 1 a 4) deve ser solicitado um
    novo código (até que seja válido). O programa será encerrado quando o
    código informado for o número 4, devendo então mostrar a mensagem
    "MUITO OBRIGADO", bem como as quantidades de cada combustível.

    Author: Rafael A. Queiroz
    Date: 05/Mar/2026

"""

codigo: int
contAlcool: int
contGasolina: int
contDiesel: int

codigo = 0
contAlcool = 0
contGasolina = 0
contDiesel = 0

codigo = int(input("Informe um codigo (1, 2, 3) ou 4 para parar: "))

while codigo != 4:
    if codigo == 1:
        contAlcool = contAlcool + 1

    elif codigo == 2:
        contGasolina = contGasolina + 1

    elif codigo == 3:
        contDiesel = contDiesel + 1

    codigo = int(input("Informe um codigo (1, 2, 3) ou 4 para parar: "))

print("\nMuito Obrigado!")
print(f"Alcool: {contAlcool}")
print(f"Gasolina: {contGasolina}")
print(f"Diesel: {contDiesel}")

