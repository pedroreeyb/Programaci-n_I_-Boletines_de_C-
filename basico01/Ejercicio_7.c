#include<stdio.h>
#include<string.h>
#include<stdlib.h> //obligatorio de C-Windows
/*
Autor : Pedro Rey Blanco
Fecha : 12 de Diciembre de 2026
Este es el programa que calcula la longitud de una palabra no mayor de 19 caracteres, dado que no debemos contar el /0
*/

int main(void) {
    //system( "chcp 65001> nul"); obligatorio de C-Windows
    char palabra[20];int len;

    printf("Introduce una palabra: ");
    scanf("%s",palabra);
    len=strlen(palabra);
    printf("La longitud de '%s' es: %d",palabra,len);
    return 0;
}