#include <iostream>
#include <iomanip> // Para mostrar dos decimales
using namespace std;

int main() {
    int opcion;
    double monto, total;

    const double COMISION_CREDITO = 0.05;    // 5% de comisión
    const double DESCUENTO_EFECTIVO = 0.02; // 2% de descuento

    cout << "--- SISTEMA DE PAGOS ---\n";

    do {
        // Menú de opciones
        cout << "\nSeleccione un método de pago:\n";
        cout << " [1] Tarjeta de Crédito (5% de comisión)\n";
        cout << " [2] Tarjeta de Débito (sin comisión)\n";
        cout << " [3] Efectivo (2% de descuento)\n";
        cout << " [0] Salir\n";
        cout << ">> Opción: ";
        cin >> opcion;

        if(opcion == 0) break; // Salir del programa

        if(opcion >= 1 && opcion <= 3) {
            cout << "Ingrese el monto total de la compra: $";
            cin >> monto;

            // Calcular total según el método de pago
            switch(opcion) {
                case 1: total = monto * (1 + COMISION_CREDITO); break; // Crédito
                case 2: total = monto; break;                           // Débito
                case 3: total = monto * (1 - DESCUENTO_EFECTIVO); break; // Efectivo
            }

            cout << fixed << setprecision(2);
            cout << "Monto final a pagar: $" << total << endl;
        } else {
            cout << "Opción inválida. Intente de nuevo.\n";
        }

    } while(true);

    cout << "Gracias por su compra.\n";
    return 0;
}
