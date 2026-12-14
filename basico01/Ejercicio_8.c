#include<stdio.h>
#include<string.h>
#include<stdlib.h> //obligatorio de C-Windows
/*
Autor : Pedro Rey Blanco
Fecha : 12 de Diciembre de 2026
Este es el programa que calcula la longitud de una palabra o grupo de palabras, dado que fgets permite coger los espacios hasta el caracter de fin de línea
*/

int main(void) {
    //system( "chcp 65001> nul"); obligatorio de C-Windows
    char palabra[30];int len;

    printf("Introduce la frase: ");
    fgets(palabra,sizeof(palabra),stdin);
    len=strlen(palabra);

    printf("La longitud de '%s' es: %d",palabra,len-1);
    return 0;
}