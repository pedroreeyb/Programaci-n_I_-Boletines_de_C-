#include<stdio.h>
#include<stdlib.h> //obligatorio de C-Windows
/*
Autor : Pedro Rey Blanco
Fecha : 13 de Diciembre de 2026
Este es el programa similar al ejercicio uno, pero que ademas normaliza el vector de enteros en cuestión
y con un tamaño a elegir por el usuario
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

void normalizar(int *vector,float *normalizado,int len,int min,int max) {
    int i;
    for (i=0;i<len;i++) {
        if (max==min) normalizado[i]=0.0;
        else normalizado[i]=(float)(vector[i]-min)/(max-min);
    }
}

int main(void) {
    //system( "chcp 65001> nul"); obligatorio de C-Windows
    int i,len,max,min,rango,tamano;float media;

    printf("Introduce el tamaño del vector de enteros: ");
    scanf("%d",&tamano);
    int vector[tamano];

    len=sizeof(vector)/sizeof(int);
    printf("Introduce %d números enteros para el cálculo: \n",tamano);
    for (i=0;i<tamano;i++) {
        printf("Introduce el número %d: ",i);
        scanf("%d",&vector[i]);
    }

    float normalizado[len];
    media=medio(vector,len);
    caracteristicas(vector,len,&max,&min,&rango);
    normalizar(vector,normalizado,len,min,max);

    printf("La media del vector es: %0.2f.",media);
    printf("\nEl máx, el mín y el rango son: %d , %d , %d.",max,min,rango);
    printf("\nEl vector normalizado es: ");
    for (i=0;i<len;i++) {
        printf("%.2f ",normalizado[i]);
    }
    return 0;
}