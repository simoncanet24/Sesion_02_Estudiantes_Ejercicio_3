#include <iostream>
#include <string>
#include "Estudiante.h"
#include "Curso.h"

using namespace std;

int main() {
    Estudiante* est = new Estudiante("Simon Canet");
    Curso* cur = new Curso("Programacion 2");

    est->inscribirEnCurso(cur);
    cur->setMejorEstudiante(est);

    est->mostrarInfo();
    cur->mostrarInfo();

    delete est;
    delete cur;
    return 0;
}