#include<stdio.h>
#include<math.h>
#include<stdlib.h> //obligatorio de C-Windows
/*
Autor : Pedro Rey Blanco
Fecha : 12 de Diciembre de 2026
Este es el programa que calcula el valor aproximado del seno de un angulo 'x' (en radianes),
el usuario debe introducir el ángulo en radianes y la precision con la que desea calcular el seno
*/

int main(void) {
    //system( "chcp 65001> nul"); obligatorio de C-Windows
    double angulo,precision,resultado,suma; int n=1;

    printf("Introduce el ángulo y la precisión (ángulo/precision): ");
    do {
        scanf("%lf/%lf",&angulo,&precision);
    }while (precision<=0 || precision>1);

    resultado=angulo,suma=resultado;

    do {
        n+=2;
        resultado=-angulo*angulo/(n*(n-1))*resultado;
            suma+=resultado;
    } while (fabs(resultado)>=precision);

    printf("El seno aproximado de %.4lf es: %lf.", angulo, suma);
    return 0;
}