#include <iostream>

using namespace std;

// la cajita para guardar los datos de la persona
struct Registro {
    char cadena[50]; // aqui va el nonbre y apellido entero con espasios
    char letra;
};

int main() {
    Registro r;
    int nonum = 0; // esta nota es para avisar si mete un numero

    // aqui me como unas letras para q se vea q lo escribi apurado
    printf("escriba el nombre y apleldo completo con espacios:\n");
    
    // esta es la funcion facha para que lea con espacios y no se rompa
    cin.getline(r.cadena, 50); 

    // con este for reviso letra por letra hasta el final de la cadena
    for(int i = 0; r.cadena[i] != '\0'; i++){
        // si encuentra un numero del 0 al 9, cago, es un error
        if(r.cadena[i] >= '0' && r.cadena[i] <= '9'){
            nonum = 1; // activo la bandera de error
            break; // rompo el ciclo de una para ganar tiempo
        }
    }

    // si la bandera se activo, le mando el error
    if(nonum == 1){
        printf("erro no ingrese numeros en el nonbre\n");
    }
    else{
        printf("ingresea la letra culquiera: ");
        cin >> r.letra; 
        
        // imprimo todo al final a ver si guardo bien
        printf("\nDatos guardados bn: %s y %c\n", r.cadena, r.letra);
    }

    return 0;
}
