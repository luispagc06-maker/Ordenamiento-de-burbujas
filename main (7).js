let numeros = [5, 2, 9, 1, 7];

for (let i = 0; i < numeros.length - 1; i++) {
    for (let j = 0; j < numeros.length - i - 1; j++) {
        if (numeros[j] > numeros[j + 1]) {
            let temp = numeros[j];
            numeros[j] = numeros[j + 1];
            numeros[j + 1] = temp;
        }
    }
}

console.log("Arreglo ordenado:", numeros);