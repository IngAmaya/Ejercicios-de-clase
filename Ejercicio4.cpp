#include <iostream>
#include <iomanip>
#include <cstdlib> // Para rand() y srand()
#include <ctime>   // Para time()

using namespace std;

const int FILAS = 5;
const int COLUMNAS = 5;


void rellenarMatriz(int matriz[FILAS][COLUMNAS]) {
   
    srand(time(0)); 

    cout << "Rellenando la matriz con numeros aleatorios..." << endl;
    for (int i = 0; i < FILAS; ++i) {
        for (int j = 0; j < COLUMNAS; ++j) {
           
            matriz[i][j] = rand() % 100 + 1; //generar numeros aleatorios
        }
    }
}


void calcularSumas(const int matriz[FILAS][COLUMNAS]) {
    cout << "\nCalculando la suma de cada fila y columna" << endl;
    
 
    for (int i = 0; i < FILAS; ++i) {
        int sumaFila = 0;
        for (int j = 0; j < COLUMNAS; ++j) {
            sumaFila += matriz[i][j];
        }
        cout << "La suma de la fila " << i + 1 << " es: " << sumaFila << endl;
    }
    

    for (int j = 0; j < COLUMNAS; ++j) {
        int sumaColumna = 0;
        for (int i = 0; i < FILAS; ++i) {
            sumaColumna += matriz[i][j];
        }
        cout << "La suma de la columna " << j + 1 << " es: " << sumaColumna << endl;
    }
}


void encontrarMayor(const int matriz[FILAS][COLUMNAS]) {
    int mayor = matriz[0][0]; 
    int filaMayor = 0;
    int colMayor = 0;
    
    for (int i = 0; i < FILAS; ++i) {
        for (int j = 0; j < COLUMNAS; ++j) {
            if (matriz[i][j] > mayor) {
                mayor = matriz[i][j];
                filaMayor = i;
                colMayor = j;
            }
        }
    }
    
    cout << "\nEl numero mayor de la matriz es: " << mayor << endl;
    cout << "Se encuentra en la posicion: (" << filaMayor << ", " << colMayor << ")" << endl;
}


void imprimirMatriz(const int matriz[FILAS][COLUMNAS]) {
    cout << "\n--- Matriz 5x5 ---" << endl;
    for (int i = 0; i < FILAS; ++i) {
        for (int j = 0; j < COLUMNAS; ++j) {
            cout << setw(4) << matriz[i][j]; //setw para que los numeros se vean separados, y no todos juntos. (sirve para establecer el ancho)
        }
        cout << endl;
    }
}

int main() {
    int matriz[FILAS][COLUMNAS];

   
    rellenarMatriz(matriz);
    imprimirMatriz(matriz); 
    calcularSumas(matriz);
    encontrarMayor(matriz);
    
    return 0;
}