#include<stdio.h>
#include<math.h>
#include<stdlib.h> //obligatorio de C-Windows
/*
Autor : Pedro Rey Blanco
Fecha : 12 de Diciembre de 2026
Este es el programa que calcula el redondeo de un número float o double float a un entero
*/

int main(void) {
    //system( "chcp 65001> nul"); obligatorio de C-Windows
    double num;

    printf("Inrtoduce un número para aproximar: ");
    scanf(" %lf",&num);

    printf("Función 'floor()': %lf",floor(num));
    printf("\nFunción 'ceil()': %lf",ceil(num));
    printf("\nFunción 'round()': %lf",round(num));
    return 0;
}