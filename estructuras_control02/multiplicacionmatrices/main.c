#include <stdio.h>
#include <stdlib.h>
int main(void) {
    system("chcp 65001> null");
    float mat1[10][10],mat2[10][10],mat3[10][10];
    int tamano1n,tamano1m,tamano2n,tamano2m,i,j,k;
    printf("Escribe el tamaño en filas para la matriz 1: ");
    scanf(" %d",&tamano1n);
    printf("Escribe el tamaño en columnas para la matriz 1: ");
    scanf(" %d",&tamano1m);
    printf("Escribe el tamaño en filas para la matriz 2: ");
    scanf(" %d",&tamano2n);
    printf("Escribe el tamaño en columnas para la matriz 2: ");
    scanf(" %d",&tamano2m);
    if (tamano1m!=tamano2n) {
        return 0;
    }
    //matriz 1
    printf("La matriz 1 será %d x %d: ",tamano1n,tamano1m);
    for (i=0;i<tamano1n;i=i+1) {
        for (j=0;j<tamano1m;j=j+1){
            scanf(" %f",&mat1[i][j]);
        }
    }
    //matriz 2
    printf("La matriz  2 será %d x %d: ",tamano2n,tamano2m);
    for (i=0;i<tamano2n;i=i+1) {
        for (j=0;j<tamano2m;j=j+1){
            scanf(" %f",&mat2[i][j]);
        }
    }
    //multiplicación
    printf("La matriz multiplicación será de tamaño %d x %d: ",tamano1n,tamano2m);
    printf("\nLa matriz multiplicada es:\n ");
    for (i=0;i<tamano1n;i=i+1) {
        mat3[i][j] = 0;
        for (j=0;j<tamano2m;j=j+1) {
            for (k=0;k<tamano1m;k=k+1) {
                mat3[i][j]=mat3[i][j]+ (mat1[i][k]*mat2[k][j]);
            }
            printf(" %f",mat3[i][j]);
        }
        printf("\n");
    }
    return 0;
}