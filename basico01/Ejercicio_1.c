#include<stdio.h>
#include<stdlib.h> //obligatorio de C-Windows
/*
Autor : Pedro Rey Blanco
Fecha : 12 de Diciembre de 2026
Este es el programa que calcula la media entre dos números enteros
*/

int main(void){
    //system( "chcp 65001> nul"); obligatorio de C-Windows
    float val1,val2,media;

    printf ("Introduzca el primer valor: ");
    scanf("%f", &val1);
    printf ("Introduzca el segundo valor: ");
    scanf("%f", &val2);

    media= (val1 + val2)/2.0;
    printf("Valor medio: %f\n", media);

    return(EXIT_SUCCESS); //similar a un "return(0);"
}