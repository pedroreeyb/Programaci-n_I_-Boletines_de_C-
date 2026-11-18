#include <stdio.h>
#include <stdlib.h>
#include <math.h>
int main(void) {
    system("chcp 65001> null");
    int n,x,i,resultado;
    printf("Escribe o enteiro 'x' e a potencia 'N' ata a que elevar:");
    scanf(" %d %d", &x, &n);
    resultado=1;
    for (i=0;i<=n;i=i+1) {
        printf("O resultado numero %d é %d \n",i,resultado);
        resultado=resultado*x;
    }
    return 0;
}