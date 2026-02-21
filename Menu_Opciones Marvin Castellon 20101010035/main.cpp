/*Marvin Castellon 20101010035
Nombre: menu_opciones

Estructura inicial*/
#include <iostream>
using namespace std;
int main()
{   //Definir Variables
    int op;
    double monto;
    double balance;
    
    //Inicializar Variables
    op = 1;
    balance = 0;
    
    /*Mientras la opcion ingresada sea diferente de cero el programa
    va a escribir lo siguiente:*/
    
    while (op != 0) {
        cout << "\n";
        cout << "__________________________________________________________________\n";
        cout << "Menu de opciones Bancarias.\n";
        cout << "1. Deposito.\n";
        cout << "2. Retiro.\n";
        cout << "3. Balance.\n";
        cout << "0. Cerrar.\n";
        cout << "\n";
        cout << "Ingrese el numero de la opcion a seleccionar.\n";
        cin >> op;
 
        // Realizar la operacion seleccionada por el usuario
        switch (op) {
 
        //Deposito
        case 1:
            cout << "\n";
            cout << "Ingresar Monto\n";
            cin >> monto;
            balance = balance + monto;
            cout << "El monto de L. " << monto << " . Se deposito correctamente.\n";
            cout << "\n";
            break;
        //Retiro
        case 2:
            cout << "\n";
            cout << "Ingresar Monto.\n";
            cin >> monto;
            balance = balance - monto;
            cout << "El monto de L. " << monto << " . Se retiro correctamente.\n";
            cout << "\n";
            break;
        //Balance            
        case 3:
            cout << "\n";
            cout << "El balance de su cuenta es de: L. " << balance << ".\n";
            cout << "\n";
            break;
        //Cerrar
        case 0:
            cout << "\n";
            cout << "Muchas gracias por su preferencia.\n";
            cout << "\n";
            break;
        default:
            cout << "\n";
            cout << "Opcion no Valida.\n";
            cout << "\n";
        } 
    }
return 0;
}