#include<stdio.h>
#include<stdlib.h> //obligatorio de C-Windows
/*
Autor : Pedro Rey Blanco
Fecha : 13 de Diciembre de 2026
Este es el programa que introduce las funciones en nuestra programación y calcula la media así como el máximo,
el mínimo y el rango a partir de un vector de enteros
*/

float medio(int *vector, int len) { //similar a utilizar vector[10]
    int i; float media,suma=0;
    for (i=0;i<len;i++) {
        suma+=vector[i];
    }

    media=suma/len;
    return media;
}

void caracteristicas(int *vector,int len,int *max,int *min, int *rango) {
    *max=vector[0];*min=vector[0];
    int i;
    for (i=0;i<len;i++) {
        if (vector[i]>*max) *max=vector[i];
        if (vector[i]<*min) *min=vector[i];
    }
    *rango=*max-*min;
}

int main(void) {
    //system( "chcp 65001> nul"); obligatorio de C-Windows
    int i,vector[10],len,max,min,rango;float media;

    len=sizeof(vector)/sizeof(int);
    printf("Introduce 10 números enteros para el cálculo: \n");
    for (i=0;i<10;i++) {
        printf("Introduce el número %d: ",i);
        scanf("%d",&vector[i]);
    }

    media=medio(vector,len);
    caracteristicas(vector,len,&max,&min,&rango);

    printf("La media del vector es: %0.2f.",media);
    printf("\nEl máx, el mín y el rango son: %d , %d , %d.",max,min,rango);
    return 0;
}