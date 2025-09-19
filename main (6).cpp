#include <iostream>
using namespace std;

int main() {
    int numeros[] = {5, 2, 9, 1, 7};
    int n = sizeof(numeros) / sizeof(numeros[0]);

    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            if (numeros[j] > numeros[j + 1]) {
                int temp = numeros[j];
                numeros[j] = numeros[j + 1];
                numeros[j + 1] = temp;
            }
        }
    }

    cout << "Arreglo ordenado: ";
    for (int i = 0; i < n; i++) {
        cout << numeros[i] << " ";
    }
    return 0;
}