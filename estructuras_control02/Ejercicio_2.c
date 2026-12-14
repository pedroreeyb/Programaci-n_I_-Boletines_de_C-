#include<stdio.h>
#include<math.h>
#include<stdlib.h> //obligatorio de C-Windows
/*
Autor : Pedro Rey Blanco
Fecha : 13 de Diciembre de 2026
Este es el programa que calcula la salida 'y' de una función f(x) definida a cachos
*/

int main(void) {
    //system( "chcp 65001> nul"); obligatorio de C-Windows
    double valor,resultado;

    printf("Introduce un dato para a variable 'x': ");
    scanf("%lf",&valor);

    if (valor>=-1 && valor<1) resultado=pow(valor,2);
    else if (valor>=1 && valor<2) resultado=2*valor-1;
    else if (valor>=2 && valor<=4) resultado=-2*pow(valor-2.5,2)+3.5;
    else {
        printf("El valor %lf no esta en el rango de la función.",valor);
        return 0;
    }

    printf("El resultado es: %lf.",resultado);
    return 0;
}