#include <stdio.h>
#include <stdlib.h>
#include <ctype.h>
/*
Autor : Pedro Rey Blanco
Fecha : 21  de Septiemebre de 2026
Versión: 1
Este es el programa que devuelve la mayúscula de la minúscula introducida, a través de la función toupper()
*/

int main (void) {
    system("chcp 65001> nul"); //tildes
    char letra, letra1; //variable base
    printf("Introduce una letra para representar su consiguiente mayúscula: ");
    scanf(" %c", &letra);

    letra1= toupper(letra); //utilizamos la función que convierte la minúscula en mayúscula
    printf(" %c", letra1);
    printf("\nLa dirección de memoria de su letra es: %p\n", &letra); //%p muestra la dirección de memoria donde se guardó la variable

    return(EXIT_SUCCESS);
}