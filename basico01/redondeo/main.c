#include <stdio.h>
#include <stdlib.h>
#include <math.h>
/*
Autor : Pedro Rey Blanco
Fecha : 21  de Septiemebre de 2026
Versión: 1
Este es el programa que devuelve el redondeo a través de tres funciones diferentes de la librería math.h
*/

int main(void){
    system("chcp 65001> nul"); //tildes
    float num, numr, numc, numf;

    printf("Introduce un número de caracter positivo o negativo/con decimales para redondear al entero más proximo:");
    scanf(" %f", &num);
    numr=round(num); //definimos cada cálculo para cada tipo de función
    numc=ceil(num);
    numf=floor(num);

    printf("Su número redondeado [ round() ] es: %f", numr); //utilizamos cada función para comprobar como ejecutan el redondeo de forma individual
    printf("\nSu número redondeado [ ceil() ] es: %f", numc);
    printf("\nSu número redondeado [ floor() ] es: %f", numf);
    return(EXIT_SUCCESS);
}