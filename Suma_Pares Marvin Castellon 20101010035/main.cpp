// Marvin Castellon 20101010035
#include <iostream>
using namespace std;

// Inicio Programa
int main() {
    //Declaracion e inicializacion de variables.
    int n;
    int i;
    int suma;
    int residuo;
    suma = 0;
    residuo = 0;
    
    //Solicitar al usuario el ingreso de datos.
    cout << "Ingresa el límite N:\n";
    cin >> n;
    cout << "_____________________________________\n";
    
    //Inicio del ciclo de impresion de los numeros pares
    for (int i = 1; i <= n; i++){;
        residuo = i % 2;
        
        if (residuo == 0){
            cout << i << "\n";
            suma = suma + i;
        }
    }    
    //Imprimir la suma total de pares
    cout << "Suma Total de Pares " << suma << ".\n";
return 0;
}