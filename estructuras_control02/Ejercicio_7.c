#include<stdio.h>
#include<stdlib.h> //obligatorio de C-Windows
/*
Autor : Pedro Rey Blanco
Fecha : 13 de Diciembre de 2026
Este programa busca el uso de fgets y de un vector tipo char, que contenga la salida de 5 palabras de la siguiente
forma: palabra1\palabra2"palabra3'palabra4\palabra5
*/

int main(void) {
    //system( "chcp 65001> nul"); obligatorio de C-Windows
    char cadena[50],separadores[]={'\\','\"','\'','\n'};int i,n=0;

    printf("Escribe una frase: ");
    fgets(cadena,sizeof(cadena),stdin);

    for (i=0;i<sizeof(cadena);i++) {
        if (cadena[i]=='\n') return 0;
        if (cadena[i]==' ' && n<4) {
            printf("%c",separadores[n]);
            n++;
        }

        else printf("%c",cadena[i]);
    }

    return 0;
}