# 1051 - Imposto de renda - beecrowd

salario = float(input())  # recebo o valor no formato float

if salario <= 2000:       # se o valor for menor igual a R$ 2000.00, a pessoa é isenta
    print("Isento")
else:
    imposto = (min(salario, 3000) - 2000) * 0.08       # calcula na faixa 2000 à 3000
    if salario > 3000:                                 
        imposto += (min(salario, 4500) - 3000) * 0.18  # calcula na faixa 3000 à 4500 e soma ao anterior
    if salario > 4500:
        imposto += (salario - 4500) * 0.28             # calcula acima de 4500 e soma ao anterior
    print(f"R$ {imposto:.2f}")                         # imprime
