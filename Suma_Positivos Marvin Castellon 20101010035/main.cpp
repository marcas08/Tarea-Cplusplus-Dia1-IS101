//Marvin Castellon 20101010035

#include <iostream>
using namespace std;
    
    //Inicio del programa.
int main()
{
    //Definición e Inicialización de variables.
    int num;
    int suma;
    
    num = 0;
    suma = 0;
    //Instrucciones para el usuario.
    cout << "Ingresa números positivos para sumarlos.\n";
    cout << "Cuando Ingreses números negativos el programa terminará.\n";
    
    // Solicitud de entrada al usuario.
    while (num >= 0) {
        cout << "Ingresa un Número.\n";
        cin >> num;
        
    //Validacion de que sea un numero positivo.
        
        if (num >= 0) {
            //Se suma el numero positivo ingresado
            suma = suma + num;
            cout << "Numero agregado. Suma parcial " << suma <<".\n";
        }else {
            cout << "Número negativo detectado. Finalizando...\n";
            }
        }
    //Resumen de la operacion.
    cout << "La suma total de los números ingresados es: " << suma << ".\n";

return 0;

  }
    
