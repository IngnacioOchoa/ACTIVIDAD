#include <iostream>
#include "Persona.cpp" 
using namespace std;

class Estudiante : public Persona {
private:
    string carnet;

public:
    // Constructor
    Estudiante(string _cui, string _nom, string _ape, string _dir, int _tel, string _f_nac, bool _gen, string _carnet) 
        : Persona(_cui, _nom, _ape, _dir, _tel, _f_nac, _gen) {
        carnet = _carnet;
    }

    // Setter y Getter
    void setCarnet(string c) { carnet = c; }
    string getCarnet() { return carnet; }

    // Método Leer
    void leer() {
        cout << "--- DATOS DEL ESTUDIANTE ---" << endl;
        cout << "Nombre: " << nombres << " " << apellidos << endl;
        cout << "Carnet: " << carnet << endl;
    }
};
