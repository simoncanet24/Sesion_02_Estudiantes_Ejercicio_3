//
// Created by simon on 3/1/2026.
//

#ifndef SESION_02_ESTUDIANTES_EJERCICIO_3_CURSO_H
#define SESION_02_ESTUDIANTES_EJERCICIO_3_CURSO_H

#include <iostream>
#include <string>

using namespace std;

class Estudiante; // Forward declaration

class Curso {
private:
    string nombreCurso;
    Estudiante* mejorEstudiante;

public:
    Curso(string n) : nombreCurso(n), mejorEstudiante(nullptr) {}

    void setMejorEstudiante(Estudiante* e);
    void mostrarInfo();
    string getNombreCurso() { return nombreCurso; }
};

#endif
