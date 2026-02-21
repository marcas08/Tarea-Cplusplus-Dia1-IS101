Algoritmo SumaPositivos
    Definir num, suma Como Entero
    
    suma <- 0
    num <- 0
    
    Escribir "Ingresa números positivos para sumarlos."
    Escribir "Cuando ingreses un número negativo el programa terminará."
    
    Mientras num >= 0 Hacer
		
        Escribir "Ingresa un número:"
        Leer num
        
        Si num >= 0 Entonces
            suma <- suma + num
            Escribir "Número agregado. Suma parcial: ", suma
        SiNo
            Escribir "Número negativo detectado. Finalizando..."
        FinSi
		
    FinMientras
    
    Escribir "La suma total de los números ingresados es: ", suma
	
FinAlgoritmo