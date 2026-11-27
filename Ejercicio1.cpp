#include <iostream>
#include <string>
#include <iomanip>

using namespace std;


class Display{
private:
    string tipo;
public:
    Display(string tipo = "digital"){
        this ->tipo = tipo;
    }
    string getTipo(){
        return tipo;
    }

};

class Hora{
private:
    int hora;
    int minutos;
    int segundos;
public:
    Hora(int h, int m, int s) {
        hora =h;
        minutos =m;
        segundos =s;
    }

    int getHora(){
        return hora;
    }
    int getMinutos(){
        return minutos;
    }
    int getSegundos(){
        return segundos;
    }


};

class Reloj {
private:
    Display* pDisplay; 
    Hora* pHora;       
    Reloj(int h, int m, int s) {
        pDisplay = nullptr;
        pHora = new Hora(h, m, s);
    }

    ~Reloj() {
        delete pHora; 
    }

    void asignarDisplay(Display* pD) {
        pDisplay = pD;
    }

    void mostrarReloj() {
        if (pDisplay == nullptr) return;

        if (pDisplay->getTipo() == "digital") {
            cout << "[" << setw(2) << setfill('0') << pHora->getHora() << ":"
                 << setw(2) << setfill('0') << pHora->getMinutos() << ":"
                 << setw(2) << setfill('0') << pHora->getSegundos() << "]" << endl;
        } else if (pDisplay->getTipo() == "analogico") {
            cout << "-->" << setw(2) << setfill('0') << pHora->getHora() << ":"
                 << setw(2) << setfill('0') << pHora->getMinutos() << ":"
                 << setw(2) << setfill('0') << pHora->getSegundos() << "<--" << endl;
        }
    }
};

int main({

    Display dispDigital("digital");
    Display dispAnalogico("analogico");

    Reloj reloj1(10, 15, 55);
    reloj1.asignarDisplay(&dispDigital);

    Reloj reloj2(10, 15, 55);
    reloj2.asignarDisplay(&dispAnalogico);

    reloj1.mostrarReloj();
    reloj2.mostrarReloj();

    return 0;
})