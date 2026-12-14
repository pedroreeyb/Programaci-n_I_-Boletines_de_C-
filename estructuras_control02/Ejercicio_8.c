#include<stdio.h>
#include<math.h>
#include<stdlib.h> //obligatorio de C-Windows
/*
Autor : Pedro Rey Blanco
Fecha : 13 de Diciembre de 2026
Este es el programa que calcula el valor de una serie en función de un dato introducido por el usuario
*/

int main(void) {
    //system( "chcp 65001> nul"); obligatorio de C-Windows
    int i,n; double sum=0;

    printf("Introduce cuántos pasos quieres llevar a cabo: ");
    scanf("%d",&n);

    for (i=0;i<=n;i++) {
        sum+=(1/pow(2,i));
    }

    printf("La suma de la serie hasta %d es: %lf",n,sum);
    return 0;
}