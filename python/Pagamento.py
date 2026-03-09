"""
    Fazer um programa para ler o nome de um(a) funcionário(a), o valor
    que ele(a) recebe por hora, e a quantidade de horas trabalhadas por
    ele(a). Ao final, mostrar o valor do pagamento do funcionário com
    uma mensagem explicativa, conforme exemplo.

    Author: Rafael A. Queiroz
    Date: 04/Mar/2026

"""

nome: str
valorHora: float
horasTrabalhadas: int
pagamento: float

nome = " "
valorHora = 0.0
horasTrabalhadas = 0
pagamento = 0.0

nome = str(input("Nome: "))
valorHora = float(input("Valor por hora: "))
horasTrabalhadas = int(input("Horas trabalhadas: "))

pagamento = valorHora * horasTrabalhadas

print(f"\nO pagamento para {nome} deve ser de {pagamento:.2f}")
