numeros = [5, 2, 9, 1, 7]

for i in range(len(numeros) - 1):
    for j in range(len(numeros) - i - 1):
        if numeros[j] > numeros[j + 1]:
            numeros[j], numeros[j + 1] = numeros[j + 1], numeros[j]

print("Arreglo ordenado:", numeros)