#include <iostream>
#include <vector>
#include <limits>
#include <string>
int leerEnteroValido(const std::string& mensaje) {
    int valor;
    while (true) {
        std::cout << mensaje;
        if (std::cin >> valor) {
            return valor; // Entrada correcta
        }
        else {
            std::cout << "❌ Error: Tipo de dato invalido. Solo se admiten numeros enteros.\n";
            std::cin.clear(); // Limpia el estado de error de cin
            std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
        }
    }
}
int solicitarTamano() {
    while (true) {
        int n = leerEnteroValido("Ingrese el tamano N del arreglo: ");
        if (n > 0) {
            return n;
        }
        std::cout << "❌ Error: El tamano del arreglo debe ser mayor a cero.\n\n";
    }
}
std::vector<int> llenarArreglo(int n) {
    std::vector<int> arreglo(n);
    for (int i = 0; i < n; ++i) {
        std::string prompt = "Ingrese el entero para el indice [" + std::to_string(i) + "]: ";
        arreglo[i] = leerEnteroValido(prompt);
    }
    return arreglo;
}
void imprimirArreglo(const std::vector<int>& arreglo) {
    std::cout << "\n========================================\n";
    std::cout << " VALORES ALMACENADOS EN EL ARREGLO\n";
    std::cout << "========================================\n";
    for (size_t i = 0; i < arreglo.size(); ++i) {
        std::cout << " Posicion [" << i << "]  --->  " << arreglo[i] << "\n";
    }
    std::cout << "========================================\n";
}
int main() {
    std::cout << "=== GESTOR DE ARREGLOS ENTEROS EN C++ ===\n\n";
    int tamano = solicitarTamano();
    std::vector<int> arregloEnteros = llenarArreglo(tamano);
    imprimirArreglo(arregloEnteros);
    return 0;
}