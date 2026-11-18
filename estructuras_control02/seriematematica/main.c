#include <stdio.h>
#include <stdlib.h>
#include <math.h>
int main(void) {
    system ("chcp 65001> null");
    int N,i=0;
    double s=0,pot=1;
    printf("Escribe o número final da serie: ");
    scanf(" %d",&N);
    while (i<=N) {
        s=s+(1/pot);
        pot=pot*2;
        i=i+1;
    }
    printf("O resultado da serie é: %lf",s);
    return 0;
}
