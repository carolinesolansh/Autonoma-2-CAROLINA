
#include <iostream>
using namespace std;

int main() {
    int voto;            // guarda el número del voto
    int candidatoA = 0;  // contador para el candidato A
    int candidatoB = 0;  // contador para el candidato B
    int candidatoC = 0;  // contador para el candidato C

    // el ciclo se repite hasta que el usuario escriba 0
    do {
        cout << "\nIngrese su voto (1=A, 2=B, 3=C, 0=terminar): ";
        cin >> voto;

        // según el número ingresado, se suma el voto al candidato
        switch (voto) {
            case 1:
                candidatoA++; // suma un voto al candidato A
                break;
            case 2:
                candidatoB++; // suma un voto al candidato B
                break;
            case 3:
                candidatoC++; // suma un voto al candidato C
                break;
        }

    } while (voto != 0); // termina cuando el voto es 0

    // muestra los resultados finales
    cout << "\nResultados de la votación:\n";
    cout << "Candidato A: " << candidatoA << " votos\n";
    cout << "Candidato B: " << candidatoB << " votos\n";
    cout << "Candidato C: " << candidatoC << " votos\n";

    return 0;
}