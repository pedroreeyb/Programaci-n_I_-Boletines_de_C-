#include <stdio.h>
#include <stdlib.h>

int main(void) {
    system("chcp 65001> null");
    int n,x,i,resultado,resultado1;
    printf("Escribe o enteiro 'x' e a potencia 'N' ata a que elevar:");
    scanf(" %d %d", &x, &n);
    resultado=1;
    resultado1=0;
    for (i=0;i<=n;i=i+1) {
        resultado=resultado*x;
        resultado1=resultado1+resultado;
    }
    printf("A suma resultante é: %d",resultado1+1);
    return 0;
}