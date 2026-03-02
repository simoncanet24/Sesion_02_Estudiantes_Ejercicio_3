#ifndef SESION_02_ESTUDIANTES_EJERCICIO_3_ESTUDIANTE_H
#define SESION_02_ESTUDIANTES_EJERCICIO_3_ESTUDIANTE_H

#include <iostream>
#include <string>

using namespace std;

class Curso; // Forward declaration

class Estudiante {
private:
    string nombre;
    Curso* cursoAsignado;

public:
    Estudiante(string n) : nombre(n), cursoAsignado(nullptr) {}

    void inscribirEnCurso(Curso* c);
    void mostrarInfo();
    string getNombre() { return nombre; }
};

#endif