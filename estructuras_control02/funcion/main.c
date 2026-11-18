#include <stdio.h>
#include <stdlib.h>
#include <math.h>

int main(void) {
    system("chcp 65001> null");
    float x, y;

    printf("Escribe o número que queres calcular para f(x): ");
    scanf(" %f", &x);
    while (x<-1 ||x>4) {
        printf("Escribe o número que queres calcular para f(x): ");
        scanf(" %f", &x);
    }
    if (x<1) {
        y=x*x;
        printf("La salida de la funcion es: %f", y);
    }
    else if (x<2) {
        y=2*x-1;
        printf("La salida de la funcion es: %f", y);
    }
    else {
        y=-2*pow(x-2.5,2)+3.5;
        printf("La salida de la funcion es: %f", y);
    }
    return 0;
}