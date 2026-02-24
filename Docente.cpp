#include <iostream>
#include "Persona.cpp"
using namespace std;

class Docente : public Persona {
    
private:
    // Atributos Privados
    string codigo;
    string nit;
    float salario;
    string profesion;

public:
    Docente(string _cui, string _nom, string _ape, string _dir, int _tel, string _f_nac, bool _gen, 
            string _cod, string _nit, float _sal, string _prof) 
            : Persona(_cui, _nom, _ape, _dir, _tel, _f_nac, _gen) {
        codigo = _cod;
        nit = _nit;
        salario = _sal;
        profesion = _prof;
    }

    // Setters y Getters
    void setSalario(float s) { salario = s; }
    float getSalario() { return salario; }

    // Método Leer (Personalizado para Docente)
    void leer() {
        cout << "--- DATOS DEL DOCENTE ---" << endl;
        cout << "Nombre: " << nombres << " " << apellidos << endl;
        cout << "Profesión: " << profesion << " | NIT: " << nit << endl;
        cout << "Salario: Q" << salario << endl;
    }
};
