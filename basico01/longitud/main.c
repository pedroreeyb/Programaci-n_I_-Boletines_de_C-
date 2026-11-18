#include <stdio.h>
#include <stdlib.h>
#include <string.h>
/*
Autor : Pedro Rey Blanco
Fecha : 21  de Septiemebre de 2026
Versión: 1
Este es el programa que cuenta el número de caracteres de una palabra elegida por el usuario
*/

int main(void) {
    system("c0hcp 65001> nul"); //tildes
    char caracter[100]; //primera variable como cadena para poder contarla
    int caracterlen; //segunda variable como entero para poder obtener un num

    printf("Introduce una palabra para realizar el recuento de caracteres: ");
    scanf(" %s", caracter); //al ser cadena NO TENEMOS QUE ESCRIBIR "&"
    caracterlen=strlen(caracter); //llamamos a la función strlen()
    printf("Su palabra %s",caracter);
    printf(" tiene %d",caracterlen);
    printf(" caracteres");

    return(EXIT_SUCCESS);
}