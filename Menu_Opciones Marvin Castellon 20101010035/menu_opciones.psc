Algoritmo menu_opciones
	
	Definir op Como Entero
	Definir monto, balance Como Real
	
	op <- 1
	balance <- 0
	
	Mientras op <> 0 Hacer
	
		Escribir ""
		Escribir "Menú de opciones bancarias"
		Escribir "1. Depósito"
		Escribir "2. Retiro"
		Escribir "3. Balance"
		Escribir "0. Cerrar"
		Escribir ""
		Escribir "Ingrese el número la opción a seleccionar: "
		
		Leer op
		
		Segun op Hacer
			1: 
				Escribir "Ingresar monto"
				Leer monto
				balance <- balance + monto
				Escribir "El monto de L.", monto, " Se despositó correctamente"
				
			2:
				Escribir "Ingresar monto"
				Leer monto
				balance <- balance - monto
				Escribir "El monto de L.", monto, " Se retiró correctamente"
			3:
				Escribir "El balance de la cuenta es de: L.", balance
				
			0: 
				Escribir ""
				Escribir "Muchas gracias por su preferencia!"
				
			De Otro Modo:
				
				Escribir "Opcion no válida"
				
		FinSegun
		
	FinMientras
	
		
FinAlgoritmo
