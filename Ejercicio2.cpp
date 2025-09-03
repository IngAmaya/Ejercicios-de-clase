#include <iostream>
#include <string>

using namespace std; 

struct Empleado {
    string nombre; 
    int edad; 
    float salario; 
}; 


void RegistrarEmpleado(Empleado workers[], int n) {
    for (int i = 0; i < n; i++) {
        cout << "Ingrese el nombre del empleado " << i + 1 << ": "; 
        cin >> workers[i].nombre; 
        cout << "Ingrese la edad del empleado " << i + 1 << ": "; 
        cin >> workers[i].edad; 
        cout << "Ingrese el salario del empleado " << i + 1 << ": "; 
        cin >> workers[i].salario; 
    }
}


void MostrarEmpleados(Empleado workers[], int n) {
    cout << "\n--- Lista de Empleados ---" << endl;
    for (int i = 0; i < n; i++) {
        cout << "Nombre: " << workers[i].nombre << ", Edad: " << workers[i].edad << ", Salario: " << workers[i].salario << endl;
    }
}


Empleado EncontrarMayorSalario(Empleado workers[], int n) {
    Empleado empleadoMayorSalario = workers[0]; 
    for (int i = 1; i < n; i++) {
        if (workers[i].salario > empleadoMayorSalario.salario) {
            empleadoMayorSalario = workers[i]; 
        }
    }
    return empleadoMayorSalario; 
}

int main() {
    const int NUM_EMPLEADOS = 5; 
    Empleado listaDeEmpleados[NUM_EMPLEADOS]; 

    
    RegistrarEmpleado(listaDeEmpleados, NUM_EMPLEADOS); 

  
    MostrarEmpleados(listaDeEmpleados, NUM_EMPLEADOS); 

  
    Empleado empleadoConMayorSalario = EncontrarMayorSalario(listaDeEmpleados, NUM_EMPLEADOS);
    cout << "\n--- Empleado con el Mayor Salario ---" << endl;
    cout << "Nombre: " << empleadoConMayorSalario.nombre << ", Salario: " << empleadoConMayorSalario.salario << endl;

    return 0; 
}