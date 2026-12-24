
#include <iostream>
#include <string>
#include <cstdlib>

using namespace std;

void clear() {
    cout << "\033[2J\033[H";
}

void header() {
    cout << "================================\n";
    cout << "         CHIQUICRIPTO\n";
    cout << "================================\n";
    cout << " Version: 0.1.0\n";
    cout << " Network: LOCAL\n";
    cout << " Mode: LITE\n";
    cout << "================================\n\n";
}

void panel() {
    clear();
    header();

    cout << "[ PANEL DE CONTROL ]\n\n";
    cout << " Estado: SIN CONEXION\n";
    cout << " Bloques: 0\n";
    cout << " Moneda: CHQ\n";
    cout << " RAM objetivo: 4 MB\n\n";

    cout << "--------------------------------\n";
    cout << " 1. Blockchain\n";
    cout << " 2. Mineria\n";
    cout << " 3. Seguridad\n";
    cout << " 4. Informacion\n";
    cout << " 0. Salir\n";
    cout << "--------------------------------\n";
    cout << "\nchiqui> ";
}

void section(const string& name, const string& message) {
    clear();
    header();
    cout << "[ " << name << " ]\n\n";
    cout << message << "\n\n";
    cout << "Presiona ENTER para volver...";
    cin.ignore(10000, '\n');
    cin.get();
}

int main() {
    string option;

    while (true) {
        panel();

        if (!getline(cin, option))
            break;

        if (option == "1") {
            section("BLOCKCHAIN",
                "Todavia no hay una blockchain inicializada.");
        }
        else if (option == "2") {
            section("MINERIA",
                "Motor de mineria pendiente de implementacion.");
        }
        else if (option == "3") {
            section("SEGURIDAD",
                "Verificacion criptografica pendiente.");
        }
        else if (option == "4") {
            section("INFORMACION",
                "ChiquiCripto 0.1.0\n"
                "Proyecto educativo en C++17.\n"
                "Ticker propuesto: CHQ.");
        }
        else if (option == "0") {
            clear();
            cout << "Cerrando ChiquiCripto...\n";
            break;
        }
        else {
            cout << "\nComando desconocido.\n";
            cout << "Presiona ENTER...";
            cin.get();
        }
    }

    return 0;
}
