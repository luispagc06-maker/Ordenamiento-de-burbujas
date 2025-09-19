using System;

class Program {
    static void Main() {
        int[] numeros = {5, 2, 9, 1, 7};

        for (int i = 0; i < numeros.Length - 1; i++) {
            for (int j = 0; j < numeros.Length - i - 1; j++) {
                if (numeros[j] > numeros[j + 1]) {
                    int temp = numeros[j];
                    numeros[j] = numeros[j + 1];
                    numeros[j + 1] = temp;
                }
            }
        }

        Console.Write("Arreglo ordenado: ");
        foreach (int num in numeros) {
            Console.Write(num + " ");
        }
    }
}