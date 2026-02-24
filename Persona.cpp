#include <iostream>
#include <string>

using namespace std;

// --- Clase Base: Persona ---
class Persona {
protected:
    // Atributos protegidos (accesibles por clases hijas)
    string cui;
    string nombres;
    string apellidos;
    string direccion;
    int telefono;
    string fecha_nacimiento;
    bool genero;

    // Constructor protegido
    Persona(string _cui, string _nom, string _ape, string _dir, int _tel, string _f_nac, bool _gen) 
        : cui(_cui), nombres(_nom), apellidos(_ape), direccion(_dir), telefono(_tel), fecha_nacimiento(_f_nac), genero(_gen) {}

    // Métodos CRUD base
    void crear() { cout << "Persona creada." << endl; }
    void leer() { cout << "Leyendo datos de Persona..." << endl; }
    void actualizar() { cout << "Persona actualizada." << endl; }
    void borrar() { cout << "Persona borrada." << endl; }
};
