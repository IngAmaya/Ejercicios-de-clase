#include <iostream>
#include <string>

using namespace std;


struct Producto {
    int codigo;
    string nombre;
    float precio;
    int cantidad;
};

const int MAX_PRODUCTOS = 100; 


void agregarProducto(Producto inventario[], int& numProductos) {
    if (numProductos >= MAX_PRODUCTOS) {
        cout << "El inventario esta lleno. No se pueden agregar mas productos." << endl;
        return;
    }

    Producto nuevoProducto;
    cout << "Ingrese el codigo del producto: ";
    cin >> nuevoProducto.codigo;
    cout << "Ingrese el nombre del producto: ";
    cin.ignore();
    getline(cin, nuevoProducto.nombre);
    cout << "Ingrese el precio del producto: ";
    cin >> nuevoProducto.precio;
    cout << "Ingrese la cantidad del producto: ";
    cin >> nuevoProducto.cantidad;
    
    inventario[numProductos] = nuevoProducto;
    numProductos++;
    cout << "Producto agregado exitosamente." << endl;
}


void buscarProducto(const Producto inventario[], int numProductos, int codigoBusqueda) {
    bool encontrado = false;
    for (int i = 0; i < numProductos; ++i) {
        if (inventario[i].codigo == codigoBusqueda) {
            cout << "\n--- Producto Encontrado ---" << endl;
            cout << "Codigo: " << inventario[i].codigo << endl;
            cout << "Nombre: " << inventario[i].nombre << endl;
            cout << "Precio: $" << inventario[i].precio << endl;
            cout << "Cantidad: " << inventario[i].cantidad << endl;
            encontrado = true;
            break;
        }
    }
    if (!encontrado) {
        cout << "\nProducto con codigo " << codigoBusqueda << " no encontrado." << endl;
    }
}


float calcularValorTotal(const Producto inventario[], int numProductos) {
    float valorTotal = 0.0;
    for (int i = 0; i < numProductos; ++i) {
        valorTotal += inventario[i].precio * inventario[i].cantidad;
    }
    return valorTotal;
}


int main() {
    Producto inventario[MAX_PRODUCTOS];
    int numProductos = 0; 
    int opcion, codigoBusqueda;

    do {
        cout << "\n--- Menu de Inventario ---" << endl;
        cout << "1. Agregar producto" << endl;
        cout << "2. Buscar producto por codigo" << endl;
        cout << "3. Calcular valor total del inventario" << endl;
        cout << "4. Salir" << endl;
        cout << "Seleccione una opcion: ";
        cin >> opcion;

        switch (opcion) {
            case 1:
                agregarProducto(inventario, numProductos);
                break;
            case 2:
                cout << "Ingrese el codigo del producto a buscar: ";
                cin >> codigoBusqueda;
                buscarProducto(inventario, numProductos, codigoBusqueda);
                break;
            case 3:
                cout << "\nEl valor total del inventario es: $" << calcularValorTotal(inventario, numProductos) << endl;
                break;
            case 4:
                cout << "Saliendo del programa..." << endl;
                break;
            default:
                cout << "Opcion no valida. Por favor, intente de nuevo." << endl;
                break;
        }
    } while (opcion != 4);

    return 0;
}