//Marvin Castellon 20101010035
#include <iostream>
using namespace std;

//Inicio del Programa Dias_Semana
int main() {
    //Definicion e inicializacion de variables
    int dia;
    
    //Solicitar interaccion al usuario
    cout << "Ingresa un número del 1 al 7:\n";
    cin >> dia;
    
    //Evaluar el numero ingresado
    
    switch (dia) {
        case 1: 
            cout << "Lunes\n";
            break;
        case 2: 
            cout << "Martes\n";
            break;
        case 3: 
            cout << "Miercoles\n";
            break;
        case 4: 
            cout << "Jueves\n";
            break;
        case 5: 
            cout << "Viernes\n";
            break;
        case 6: 
            cout << "Sabado\n";
            break;
        case 7: 
            cout << "Domingo\n";
            break;
        default: 
            cout << "Numero invalido. Ingresa del 1 al 7.\n";
            break;
    }
    return 0;
}