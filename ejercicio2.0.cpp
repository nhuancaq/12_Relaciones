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