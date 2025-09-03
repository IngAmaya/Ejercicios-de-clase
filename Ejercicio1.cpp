#include <iostream>

using namespace std;


double calculateAverage(int numGrades) {
    double sumGrades = 0.0;
    int grade;
    
    for (int j = 0; j < numGrades; j++) {
        cout << "Ingrese la nota " << j + 1 << ": ";
        cin >> grade;
        sumGrades += grade;
    }
    
    return sumGrades / numGrades;
}

void aprobo_noaprobo(int studentId, double average) {
    cout << "El promedio del estudiante " << studentId << " es: " << average << endl;
    
    if (average >= 7.0) {
        cout << "El estudiante " << studentId << " aprobo " << endl;
    } else {
        cout << "El estudiante " << studentId << " no aprobo. " << endl;
    }
}

int main() {
    int numStudents;
    int numGrades;

    cout << "Ingrese la cantidad de estudiantes a evaluar: ";
    cin >> numStudents;

    cout << "Ingrese la cantidad de notas a ingresar por cada estudiante: ";
    cin >> numGrades;

    for (int i = 0; i < numStudents; i++) {
        cout << "Estudiante " << i + 1 << " :" << endl;
        double prom = calculateAverage(numGrades);
        aprobo_noaprobo(i + 1, prom);
    }

    return 0;
}