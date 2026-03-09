"""
    Uma empresa vai conceder um aumento percentual de
    salário aos seus funcionários dependendo de quanto
    cada pessoa ganha, conforme tabela ao lado. Fazer um
    programa para ler o salário de uma pessoa, daí mostrar
    qual o novo salário desta pessoa depois do aumento,
    quanto foi o aumento e qual foi a porcentagem de
    aumento.

    Author: Rafael A. Queiroz
    Date: 05/Mar/2026

"""

salarioAtual: float
salarioCorrigido: float
valorAcrescido: float
porcentagemAumento: float

salarioAtual = 0.0
salarioCorrigido = 0.0
valorAcrescido = 0.0
porcentagemAumento = 0.0

salarioAtual = float(input("Digite o salario da pessoa: "))

if salarioAtual <= 1000:
    salarioCorrigido = salarioAtual * 1.20
    valorAcrescido = salarioAtual * 0.20
    porcentagemAumento = 20

elif salarioAtual <= 3000:
    salarioCorrigido = salarioAtual * 1.15
    valorAcrescido = salarioAtual * 0.15
    porcentagemAumento = 15

elif salarioAtual <= 8000:
    salarioCorrigido = salarioAtual * 1.10
    valorAcrescido = salarioAtual * 0.10
    porcentagemAumento = 10

else:
    salarioCorrigido = salarioAtual * 1.05
    valorAcrescido = salarioAtual * 0.05
    porcentagemAumento = 5

print(f"\nNovo salario: R$ {salarioCorrigido:.2f}")
print(f"Aumento: R$ {valorAcrescido:.2f}")
print(f"Porcentagem: {porcentagemAumento}%")

