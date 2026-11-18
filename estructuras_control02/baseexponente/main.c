#include <stdio.h>
#include <stdlib.h>
#include <math.h>
int main(void) {
    system("chcp 65001> null");
    int n,x,i=1,resultado=0;
    printf("Escribe o enteiro 'x' e a potencia 'N' ata a que elevar:");
    scanf(" %d %d", &x, &n);
    for (i=1;i<=n;i=i+1) {
        resultado=pow(x,i);
        printf("O resultado numero %d é %d \n",i,resultado);
    }
    return 0;
}