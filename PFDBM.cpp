#include <iostream>
#include <string>
using namespace std;

class Persona {
private:
    string nombre;
    string apellidoPaterno;
    string apellidoMaterno;
    string fechaNacimiento; // formato: dd/mm/aaaa

public:
    void capturarDatos() {
        cout << "Ingresa tu nombre: ";
        cin >> nombre;

        cout << "Ingresa tu apellido paterno: ";
        cin >> apellidoPaterno;

        cout << "Ingresa tu apellido materno (si no tienes escribe X): ";
        cin >> apellidoMaterno;

        cout << "Ingresa tu fecha de nacimiento (dd/mm/aaaa): ";
        cin >> fechaNacimiento;
    }

    char primeraVocalInterna(string palabra) {
        for (int i = 1; i < palabra.length(); i++) {
            char c = tolower(palabra[i]);
            if (c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u') {
                return toupper(c);
            }
        }
        return 'X';
    }

    string generarRFC() {
        string rfc = "";

        // 1 y 2
        rfc += toupper(apellidoPaterno[0]);
        rfc += primeraVocalInterna(apellidoPaterno);

        // 3
        if (apellidoMaterno == "X")
            rfc += 'X';
        else
            rfc += toupper(apellidoMaterno[0]);

        // 4
        rfc += toupper(nombre[0]);

        // Fecha
        string anio = fechaNacimiento.substr(8,2);
        string mes = fechaNacimiento.substr(3,2);
        string dia = fechaNacimiento.substr(0,2);

        rfc += anio + mes + dia;

        return rfc;
    }
};

int main() {
    Persona p;
    p.capturarDatos();

    string rfc = p.generarRFC();

    cout << "Tu RFC es: " << rfc << endl;

    return 0;
}