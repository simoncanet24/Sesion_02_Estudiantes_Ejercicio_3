#include "Estudiante.h"
#include "Curso.h"

void Estudiante::inscribirEnCurso(Curso* c) {
    cursoAsignado = c;
    cout << nombre << " fue inscrito al curso: " << c->getNombreCurso() << endl;
}

void Estudiante::mostrarInfo() {
    cout << "Estudiante: " << nombre;
    if (cursoAsignado)
        cout << " | Curso: " << cursoAsignado->getNombreCurso();
    cout << endl;
}