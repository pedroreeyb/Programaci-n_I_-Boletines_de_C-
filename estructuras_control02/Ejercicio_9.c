#include<stdio.h>
#include<string.h>
#include<stdlib.h> //obligatorio de C-Windows
/*
Autor : Pedro Rey Blanco
Fecha : 13 de Diciembre de 2026
Este es el programa que calcula el máximo el mínimo en un vector de enteros y cuántas veces estos dos
se repiten dentro del vector, en un solo bucle
*/

int main(void) {
    //system( "chcp 65001> nul"); obligatorio de C-Windows
    int vector[]={1,2,3,4,5,8,7,8,6,4,2,4,4,3,1,1},max,min,vecesmax=0,vecesmin=0,i,len;

    len=sizeof(vector)/sizeof(int);
    max=vector[0];
    min=vector[0];

    for (i=0;i<len;i++) {
        if (vector[i]>max) max=vector[i], vecesmax=0;
        if (vector[i]<min) min=vector[i], vecesmin=0;
        if (vector[i]==max) vecesmax++;
        if (vector[i]==min) vecesmin++;
    }

    printf("El máximo es '%d' y el mínimo es '%d'.",max,min);
    printf("\nEl máximo aparece %d veces y el mínimo %d veces.",vecesmax,vecesmin);
    return 0;
}