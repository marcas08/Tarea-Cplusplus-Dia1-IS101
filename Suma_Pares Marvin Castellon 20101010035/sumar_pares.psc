Algoritmo SumaPares
    Definir n, i, suma Como Entero
    suma <- 0
	
    Escribir "Ingresa el límite N: "
    Leer n
	
    Escribir "Números pares encontrados:"
	
    Para i <- 1 Hasta n Con Paso 1 Hacer
		
        Si i MOD 2 = 0 Entonces
            Escribir i
            suma <- suma + i
        FinSi
		
    FinPara
	

    Escribir "Suma total de pares: ", suma
FinAlgoritmo
