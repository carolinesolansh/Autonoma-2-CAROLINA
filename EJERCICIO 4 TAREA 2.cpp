#include <iostream>
#include <string>

using namespace std;

// Credenciales iniciales del sistema
string USUARIO_CORRECTO = "caro";
string CONTRASENA_CORRECTA = "clave123";

int main() {
    string usuario_ingresado;
    string contrasena_ingresada;
    int intentos = 0;              // Contador de intentos fallidos.
    const int MAX_INTENTOS = 3;    // Define el máximo de intentos permitidos.
    bool accesoConcedido = false;  // Bandera para controlar el estado del acceso.
    int opcionMenu;
    string nueva_contrasena;
    string confirmacion_contrasena;

    cout << "--- SISTEMA DE CONTROL DE ACCESO ---\n";

    // Bucle para el control de acceso inicial. Continúa mientras no se excedan los intentos
    // y el acceso no haya sido concedido.
    while (intentos < MAX_INTENTOS && !accesoConcedido) {
        cout << "\nIntento " << intentos + 1 << " de " << MAX_INTENTOS << ".\n";
        cout << "Ingrese nombre de usuario: ";
        cin >> usuario_ingresado;
        cout << "Ingrese contraseña: ";
        cin >> contrasena_ingresada;

        // Comprueba si las credenciales ingresadas coinciden con las correctas
        if (usuario_ingresado == USUARIO_CORRECTO && contrasena_ingresada == CONTRASENA_CORRECTA) {
            accesoConcedido = true; // Credenciales correctas, se concede el acceso.
        } else {
            intentos++; // Credenciales incorrectas, incrementa el contador de intentos.
            cout << "-> ERROR: Usuario o contraseña incorrectos.\n";
        }
    }

    // Evaluación final del acceso después de terminar el bucle de intentos
    if (!accesoConcedido) {
        // El bucle terminó porque los intentos agotaron la cantidad máxima
        cout << "\n======================================\n";
        cout << "!!! ACCESO BLOQUEADO !!!\n";
        cout << "======================================\n";
        return 0; // Finaliza el programa.
    }

    // *** ZONA DE ACCESO CONCEDIDO ***
    cout << "\n======================================\n";
    cout << "  BIENVENIDO al sistema, " << USUARIO_CORRECTO << "\n";
    cout << "======================================\n";

    // Bucle para el menú principal del usuario (se repite hasta seleccionar Salir)
    do {
        // Muestra el menú de opciones internas
        cout << "\n--- MENÚ DE OPCIONES ---\n";
        cout << " [1] Consultar saldo\n";
        cout << " [2] Cambiar contraseña\n";
        cout << " [3] Salir\n";
        cout << ">> Seleccione una opción: ";
        cin >> opcionMenu;

        // Estructura 'switch' para manejar las opciones del menú post-login
        switch (opcionMenu) {
            case 1:
                cout << "-> Su saldo actual es de $1,500.00.\n";
                break;
            case 2: { // Opción para cambiar contraseña
                bool contrasenaConfirmada = false;
                
                // Bucle para asegurar que la nueva contraseña y su confirmación coincidan
                do {
                    cout << "\n--- CAMBIO DE CONTRASEÑA ---\n";
                    cout << "Ingrese su NUEVA contraseña: ";
                    cin >> nueva_contrasena;
                    cout << "Confirme su NUEVA contraseña: ";
                    cin >> confirmacion_contrasena;

                    // Validación de coincidencia
                    if (nueva_contrasena == confirmacion_contrasena) {
                        CONTRASENA_CORRECTA = nueva_contrasena; // Actualiza la contraseña global
                        contrasenaConfirmada = true;
                        cout << "-> ÉXITO: La contraseña ha sido cambiada correctamente.\n";
                    } else {
                        cout << "-> ERROR: Las contraseñas no coinciden. Intente de nuevo.\n";
                    }
                } while (!contrasenaConfirmada);
                break;
            }
            case 3:
                cout << "\n-> Saliendo del sistema. ¡Hasta luego!\n";
                break;
            default:
                cout << "-> ERROR: Opción no válida. Intente de nuevo.\n";
                break;
        }

    } while (opcionMenu != 3); // El menú se repite hasta que el usuario elija Salir (3)

    return 0;
}