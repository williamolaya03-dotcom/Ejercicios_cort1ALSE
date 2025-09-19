#include <iostream>
#include <iomanip> // para setprecision
using namespace std;

int main() {
    int n;
    cout << "Ingrese el numero de productos: ";
    cin >> n;

    double subtotal = 0.0;

    for (int i = 1; i <= n; i++) {
        double precio;
        int cantidad;
        cout << "Producto " << i << " - Ingrese precio: ";
        cin >> precio;
        cout << "Producto " << i << " - Ingrese cantidad: ";
        cin >> cantidad;

        subtotal += precio * cantidad;
    }

    // Calcular impuesto
    double impuesto = subtotal * 0.08;
    double total = subtotal + impuesto;

    // Aplicar descuento si es mayor a 100
    if (total > 100) {
        double descuento = total * 0.10;
        total -= descuento;
        cout << "\nSe aplico un descuento del 10%: -" << fixed << setprecision(2) << descuento << endl;
    }

    // Mostrar resultados
    cout << fixed << setprecision(2);
    cout << "\nSubtotal: $" << subtotal << endl;
    cout << "Impuesto (8%): $" << impuesto << endl;
    cout << "Costo total: $" << total << endl;

    return 0;
}
