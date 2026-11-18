#include <stdio.h>
#include <stdlib.h>

int main(void) {
    system("chcp 65001> null");
    int lista[]={1,2,3,4,5,6,8,9,9,9,9,6,1,-2,-2,-2}, minimo ,maximo,i,contarmin=0,contarmax=0,n;
    minimo=lista[0];
    maximo=lista[0];
    n=sizeof(lista)/sizeof(lista[0]);
    for (i=0;i<n;i=i+1) {
        if (minimo>lista[i]) {
            minimo=lista[i];
        }
        else if (maximo<lista[i]) {
            maximo=lista[i];
        }
    }
    for (i=0;i<n;i=i+1) {
        if (minimo==lista[i]) {
            contarmin=contarmin+1;
        }
        else if (maximo==lista[i]) {
            contarmax=contarmax+1;
        }
    }
    printf("O valor máximo é %d e o valor mínimo é %d.",maximo, minimo);
    printf("\nO núm de veces que aparece o 'max' é %d.",contarmax);
    printf("\nO núm de veces que aparece o 'min' é %d.",contarmin);
    return 0;
}