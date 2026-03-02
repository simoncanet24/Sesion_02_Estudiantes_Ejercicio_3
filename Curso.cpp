
#include "Curso.h"
#include "Estudiante.h"

void Curso::setMejorEstudiante(Estudiante* e) {
    mejorEstudiante = e;
    cout << "El nuevo mejor estudiante de " << nombreCurso << " es " << e->getNombre() << endl;
}

void Curso::mostrarInfo() {
    cout << "Curso: " << nombreCurso;
    if (mejorEstudiante)
        cout << " | Mejor estudiante: " << mejorEstudiante->getNombre();
    cout << endl;
}