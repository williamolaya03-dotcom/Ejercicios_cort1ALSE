#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    const int NUM_CONDUCTORES = 10;
    float distancias[NUM_CONDUCTORES];
    float suma = 0.0;
    int indiceMaximo = 0;

    // Ingreso de datos
    for (int i = 0; i < NUM_CONDUCTORES; i++) {
        cout << "Ingrese la distancia recorrida por el conductor " << (i + 1) << " (km): ";
        cin >> distancias[i];
        suma += distancias[i];

        // Verificar si es la máxima
        if (distancias[i] > distancias[indiceMaximo]) {
            indiceMaximo = i;
        }
    }

    // Calcular promedio
    float promedio = suma / NUM_CONDUCTORES;

    // Mostrar resultados
    cout << fixed << setprecision(2);
    cout << "\n--- Resultados ---" << endl;
    cout << "Distancia total recorrida: " << suma << " km" << endl;
    cout << "Distancia promedio: " << promedio << " km" << endl;
    cout << "Conductor con mayor distancia: " << (indiceMaximo + 1)
         << " con " << distancias[indiceMaximo] << " km" << endl;

    return 0;
}
