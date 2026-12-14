#include<stdio.h>
#include<stdlib.h> //obligatorio de C-Windows
#include <ctype.h>
/*
Autor : Pedro Rey Blanco
Fecha : 12 de Diciembre de 2026
Este es el programa imprima la mayúscula de una letra minúscula
*/

int main(void) {
    //system( "chcp 65001> nul"); obligatorio de C-Windows
    char letra,mayus;

    printf("Introduce la letra para convertir en mayúscula: ");
    scanf(" %c",&letra);
    mayus = toupper(letra);

    printf("La mayúscula es: %c.",mayus);
    return 0;
}