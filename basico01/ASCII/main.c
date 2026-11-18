#include <stdio.h> //standard input-output
#include <stdlib.h>
/*
Autor : Pedro Rey Blanco
Fecha : 20 de Septiemebre de 2026
Versión: 1
Este es el programa que calcula la traducción de un caracter del teclado del ordenador a código ASCII, así como también ofrece el anterior y posterior caracter
*/

int main(void) {
    system( "chcp 65001> nul"); //para que deje poner tildes
    char caracter;

    printf("Introduzca un caracter para traducir a código ASCII: ");
    scanf(" %c", &caracter); //se deja un espacio antes de %c para que scanf ignore los espacios en blanco pendientes en el búfer de entrada
    if (caracter<0 || caracter>128){ //evita que el programa continue si el caracter introducido no tiene correspondencia con el código ASCII
        printf("Este caracter no pertenece al código ASCII.");
        return(EXIT_SUCCESS);
    }

    printf("Aquí tiene la traducción de: %c ", caracter);
    printf("--> %d", caracter );
    if (caracter-1<0) { //ofrece el caracter anterior al introducido
        printf("No existe traducción previa a este caracter");
        return(EXIT_SUCCESS);
    } else if (caracter+1>127) { //ofrece el caracter posterior al introducido
        printf("No existe un número consiguiente a este caracter");
        return(EXIT_SUCCESS);
    }

    printf("\nSu caracter previo es: %c", caracter-1);
    printf("\nSu caracter consiguiente es: %c", caracter+1);

    return(EXIT_SUCCESS); //similar a un return 0
}