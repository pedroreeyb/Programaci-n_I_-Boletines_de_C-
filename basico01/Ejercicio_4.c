#include<stdio.h>
#include<stdlib.h> //obligatorio de C-Windows
/*
Autor : Pedro Rey Blanco
Fecha : 12 de Diciembre de 2026
Este es el programa que calcula la equivalencia entre ASCII (%d) y una letra cualquiera (%c)
*/

int main(void) {
    //system( "chcp 65001> nul"); obligatorio de C-Windows
    char letra;

    printf("Introduce una letra: ");
    scanf(" %c",&letra);

    printf("Equivalencia ASCII: '%c' - %d.",letra,letra);
    printf("\nEquivalencia ASCII +1: %d - '%c'.",letra+1,letra+1);
    printf("\nEquivalencia ASCII -1: %d - '%c'.",letra-1,letra-1);
    return 0;
}