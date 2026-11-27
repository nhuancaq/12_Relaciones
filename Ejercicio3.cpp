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

class Auto{
private:
    string marca;
    string modelo;
    string color;
    string placas;
public:
    Auto(string marca, string modelo, string color, string placas)
    : marca(marca), modelo(modelo), color(color), placas(placas){

    }
    void mostrarAuto(){
        cout<<"Vehiculo: "<<marca<<" "<<modelo<<"("<<color<<")"<<endl;
        cout<<"PLacas: "<<placas<<endl;
        
    }
};

class OrdenTrabajo {
private:
    int idOrden;
    Cliente* cliente;
    Auto* vehiculo;
public:
    OrdenTrabajo(int id, Cliente* c, Auto* a)
    : idOrden(id), cliente(c), vehiculo(a){
    }

};

int main(){
    Cliente c1("Natalia Quispe", "Av. Bolognesi 450", "952123456");
    Auto a1("Toyota", "Corolla", "Morado", "Z4B-890");
    
    OrdenTrabajo orden1(1001, &c1, &a1);
    orden1.mostrarOrden();

    return 0;
}