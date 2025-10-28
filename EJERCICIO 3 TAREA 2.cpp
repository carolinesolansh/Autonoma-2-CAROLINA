#include <iostream>
#include <cmath>    // Para funciones pow() y sqrt()
#include <iomanip>  // Para mostrar decimales con setprecision
using namespace std;

int main() {
    int opcion;
    double a, b, resultado;
    char continuar;

    do {
        // Menú de opciones
        cout << "\n--- CALCULADORA AVANZADA ---\n";
        cout << "1. Sumar\n";
        cout << "2. Restar\n";
        cout << "3. Multiplicar\n";
        cout << "4. Dividir\n";
        cout << "5. Potencia (A^B)\n";
        cout << "6. Raíz cuadrada (√A)\n";
        cout << "7. Salir\n";
        cout << "Seleccione una opción: ";
        cin >> opcion;

        switch(opcion) {
            case 1: // Sumar
                cout << "Ingrese A: "; cin >> a;
                cout << "Ingrese B: "; cin >> b;
                resultado = a + b;
                cout << "Resultado: " << resultado << endl;
                break;
            case 2: // Restar
                cout << "Ingrese A: "; cin >> a;
                cout << "Ingrese B: "; cin >> b;
                resultado = a - b;
                cout << "Resultado: " << resultado << endl;
                break;
            case 3: // Multiplicar
                cout << "Ingrese A: "; cin >> a;
                cout << "Ingrese B: "; cin >> b;
                resultado = a * b;
                cout << "Resultado: " << resultado << endl;
                break;
            case 4: // Dividir
                cout << "Ingrese A: "; cin >> a;
                do {
                    cout << "Ingrese B (no puede ser 0): "; cin >> b;
                    if(b == 0) cout << "Error: no se puede dividir por cero.\n";
                } while(b == 0);
                resultado = a / b;
                cout << "Resultado: " << resultado << endl;
                break;
            case 5: // Potencia
                do {
                    cout << "Ingrese A (>=0): "; cin >> a;
                    if(a < 0) cout << "Error: A debe ser positivo.\n";
                } while(a < 0);
                cout << "Ingrese B: "; cin >> b;
                resultado = pow(a, b);
                cout << "Resultado: " << resultado << endl;
                break;
            case 6: // Raíz cuadrada
                do {
                    cout << "Ingrese A (>=0): "; cin >> a;
                    if(a < 0) cout << "Error: A debe ser positivo.\n";
                } while(a < 0);
                resultado = sqrt(a);
                cout << "Resultado: " << resultado << endl;
                break;
            case 7: // Salir
                cout << "Saliendo de la calculadora...\n";
                return 0;
            default:
                cout << "Opción inválida. Intente de nuevo.\n";
        }

        // Preguntar si desea realizar otra operación
        cout << "¿Desea realizar otra operación? (S/N): ";
        cin >> continuar;

    } while(continuar == 'S' || continuar == 's');

    cout << "Gracias por usar la calculadora avanzada.\n";
    return 0;
}
