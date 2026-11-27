#include <iostream>
#include <string>

using namespace std;

class Cliente {
private:
    string nombre;
    string direccion;
    string telefono;
public:
 Cliente(string nombre, string direccion, string telefono)
        : nombre(nombre), direccion(direccion), telefono(telefono) {}

    void mostrarCliente() {
        cout << "Cliente: " << nombre << endl;
        cout << "Direccion: " << direccion << endl;
        cout << "Telefono: " << telefono << endl;
    }

};

int main(){

    return 0;
}