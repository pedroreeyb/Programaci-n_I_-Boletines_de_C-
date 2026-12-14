#include<stdio.h>
#include<stdlib.h> //obligatorio de C-Windows
/*
Autor : Pedro Rey Blanco
Fecha : 13 de Diciembre de 2026
Este es el programa que calcula la multiplicación de dos matrices, haciendo las comprobaciones pertinentes previas,
y mostrando el resultado en forma de matriz por la terminal*/

int main(void) {
    //system( "chcp 65001> nul"); obligatorio de C-Windows
    int f1,c1,f2,c2;

    do {
        printf("Introduce el tamaño de fila de la 1ª matriz: ");
        scanf("%d",&f1);
        printf("Introduce el tamaño de columna de la 1ª matriz: ");
        scanf("%d",&c1);
        printf("Introduce el tamaño de fila de la 2ª matriz: ");
        scanf("%d",&f2);
        printf("Introduce el tamaño de columna de la 2ª matriz: ");
        scanf("%d",&c2);
    } while (c1!=f2 && f1<=0 && f2<=0 && c1<=0 && c2<=0);

    int matriz1[f1][c1],matriz2[f2][c2],matriz3[f1][c2],i,j,k;

    for (i=0;i<f1;i++) {
        for (j=0;j<c1;j++) {
            printf("Introduce el valor de la matriz1 %dx%d: ",i+1,j+1);
            scanf("%d",&matriz1[i][j]);
        }
    }

    for (i=0;i<f2;i++) {
        for (j=0;j<c2;j++) {
            printf("Introduce el valor de la matriz2 %dx%d: ",i+1,j+1);
            scanf("%d",&matriz2[i][j]);
        }
    }

    printf("La matriz resultado es:\n");

    for (i=0;i<f1;i++) {
        printf("[ ");
        for (j=0;j<c2;j++) {
            matriz3[i][j]=0;
            for (k=0;k<c1;k++) {
                matriz3[i][j]+=matriz1[i][k]*matriz2[k][j];
            }
            printf("%d ",matriz3[i][j]);
        }
        printf("]\n");
    }
    return 0;
}