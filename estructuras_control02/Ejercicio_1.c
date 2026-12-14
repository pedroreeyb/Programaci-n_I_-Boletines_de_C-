#include<stdio.h>
#include<stdlib.h> //obligatorio de C-Windows
/*
Autor : Pedro Rey Blanco
Fecha : 13 de Diciembre de 2026
Este es el programa que calcula el hermano mas joven y el hermano mayor de 3 introducibles
*/

int main(void) {
    //system( "chcp 65001> nul"); obligatorio de C-Windows
    char nombre1[30],nombre2[30],nombre3[20];int edad1,edad2,edad3;

    printf("Escribe los tres nombres, separados por '/': ");
    scanf("%29[^/]/%29[^/]/%19s", nombre1, nombre2, nombre3);
    printf("Escribe las tres edades por orden, separadas por '-': ");
    scanf("%d-%d-%d",&edad1,&edad2,&edad3);

    if (edad1<=edad2 && edad1<=edad3) {
        printf("El hermano más joven es %s",nombre1);
        if (edad2<edad3) {
            printf("\nEl hermano más mayor es %s",nombre3);
        }
        else {
            printf("\nEl hermano más mayor es %s",nombre2);
        }
    }
    else if (edad2<=edad1 && edad2<=edad3) {
        printf("El hermano más joven es %s",nombre2);
        if (edad1<edad3) {
            printf("\nEl hermano más mayor es %s",nombre3);
        }
        else {
            printf("\nEl hermano más mayor es %s",nombre1);
        }
    }
    else {
        printf("El hermano más joven es %s",nombre3);
        if (edad1<edad2) {
            printf("\nEl hermano más mayor es %s",nombre2);
        }
        else {
            printf("\nEl hermano más mayor es %s",nombre1);
        }
    }
    return 0;
}