#include<stdio.h>
#include<stdlib.h> //obligatorio de C-Windows
/*
Autor : Pedro Rey Blanco
Fecha : 13 de Diciembre de 2026
Este es el programa que calcula la suma de dos matrices, haciendo las comprobaciones pertinentes previas,
y mostrando el resultado en forma de matriz por la terminal
*/

int main(void) {
    //system( "chcp 65001> nul"); obligatorio de C-Windows
    int f,c;

    do {
        printf("Introduce el tamaño de fila de las matrices: ");
        scanf("%d",&f);
        printf("Introduce el tamaño de columna de las matrices: ");
        scanf("%d",&c);
    } while (f<=0 || c<=0);

    int matriz1[f][c],matriz2[f][c],matriz3[f][c],i,j;

    for (i=0;i<f;i++) {
        for (j=0;j<c;j++) {
            printf("Introduce el valor de la matriz1 %dx%d: ",i+1,j+1);
            scanf("%d",&matriz1[i][j]);
            printf("Introduce el valor de la matriz2 %dx%d: ",i+1,j+1);
            scanf("%d",&matriz2[i][j]);
        }
    }

    printf("La matríz resultado es:\n");

    for (i=0;i<f;i++) {
        printf("[ ");
        for (j=0;j<c;j++) {
            matriz3[i][j]=matriz1[i][j]+matriz2[i][j];
            printf("%d ",matriz3[i][j]);
        }
        printf("]\n");
    }
    return 0;
}