#include <iostream>
#include <string>
#include <iomanip>

using namespace std;
int main({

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

    return 0;
})