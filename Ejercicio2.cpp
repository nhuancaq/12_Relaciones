#include <iostream>
#include <string>
#include <iomanip>
#include <sstream>

using namespace std;

class Fecha {
private:
    int dia;
    int mes;
    int anio;
public:
    Fecha(int d = 1, int m = 1, int a = 2026) : dia(d), mes(m), anio(a) {}

    int getDia() { return dia; }
    int getMes() { return mes; }
    int getAnio() { return anio; }

    string mostrarFecha() {
        stringstream ss;
        ss << setw(2) << setfill('0') << dia << "/"
           << setw(2) << setfill('0') << mes << "/"
           << anio;
        return ss.str();
    }
};

class Hora {
private:
    int hora;
    int minuto;
public:
    Hora(int h = 0, int m = 0) : hora(h), minuto(m) {}

    int getHora() { return hora; }
    int getMinuto() { return minuto; }

    string mostrarHora() {
        stringstream ss;
        ss << setw(2) << setfill('0') << hora << ":"
           << setw(2) << setfill('0') << minuto;
        return ss.str();
    }
};

class Examen {
private:
    string asignatura;
    string ciclo;
    Fecha fecha;
    Hora hora;
public:
    Examen(string asignatura, string ciclo, int dia, int mes, int anio, int h, int min)
        : asignatura(asignatura), ciclo(ciclo), fecha(dia, mes, anio), hora(h, min) {}

    void mostrarExamen() {
        cout << "Asignatura: " << asignatura << endl;
        cout << "Ciclo: " << ciclo << endl;
        cout << "Fecha: " << fecha.mostrarFecha() << endl;
        cout << "Hora: " << hora.mostrarHora() << endl;
    }
};

int main() {
    Examen ex("Programacion Avanzada", "Segundo", 26, 11, 2026, 14, 30);
    ex.mostrarExamen();

    return 0;
}