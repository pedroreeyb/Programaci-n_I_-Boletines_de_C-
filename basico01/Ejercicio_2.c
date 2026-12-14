#include <stdio.h>
#include <stdlib.h> //obligatorio de C-Windows
#define PI 3.1416
/*
Autor : Pedro Rey Blanco
Fecha : 12 de Diciembre de 2026
Este es el programa que calcula el área y el perímetro de un círculo, dado un radio y definida una constante PI
*/

int main(void) {
    //system( "chcp 65001> nul"); obligatorio de C-Windows
    float r,a,p;

    printf ("Introduza o radio do círculo: ");
    scanf("%f",&r);

    p=2*PI*r;
    a=PI*r*r;

    printf ("Área do círculo = %0.2f \n",a);
    printf ("Perímetro do círculo = %0.2f \n",p);
    return 0;
}