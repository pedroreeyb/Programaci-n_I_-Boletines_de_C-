#include<stdio.h>
#include<stdlib.h> //obligatorio de C-Windows
/*
Autor : Pedro Rey Blanco
Fecha : 13 de Diciembre de 2026
Este es el programa que calcula las N primeras potencias de un número 'x' a pedir por el usuario,
sin la biblioteca math.h y utilizando un solo bucle
*/

int main(void) {
    //system( "chcp 65001> nul"); obligatorio de C-Windows
    int i,x,n,potencia=1;

    printf("Introduce el valor y la potencia a la que elevar (x,N): ");
    scanf("%d,%d",&x,&n);

    printf("El valor 0 es: 1.\n"); //el caso trivial
    for (i=1;n>=i;i+=1) {
        potencia *= x;
        printf("El valor %d es: %d.\n",i,potencia);
    }
    return 0;
}