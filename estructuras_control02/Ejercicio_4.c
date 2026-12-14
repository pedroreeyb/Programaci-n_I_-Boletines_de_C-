#include<stdio.h>
#include<math.h>
#include<stdlib.h> //obligatorio de C-Windows
/*
Autor : Pedro Rey Blanco
Fecha : 13 de Diciembre de 2026
Este es el programa que calcula las N primeras potencias de un número 'x' a pedir por el usuario
*/

int main(void) {
    //system( "chcp 65001> nul"); obligatorio de C-Windows
    int i,x,n,potencia;

    printf("Introduce el valor y la potencia a la que elevarx (x,N): ");
    scanf("%d,%d",&x,&n);

    for (i=0;n>=i;i+=1) {
        potencia=pow(x,i);
        printf("El valor %d es: %d.\n",i,potencia);
    }
    return 0;
}