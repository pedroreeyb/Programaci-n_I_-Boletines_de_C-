#include <stdio.h>
#include <stdlib.h>

int main(void) {
    system ("chcp 65001> null");
    int ano;
    printf("Introduce un ano calqueira: ");
    scanf(" %d", &ano);
    if ((ano%4==0 && ano%100!=0) || ano%400==0) {
        printf("O ano %d é bisiesto.", ano);
    }
    else {
        printf("O ano %d non é bisiesto.", ano);
    }
    printf("\nUn abrazo brodi ❤️");
    return (EXIT_SUCCESS);
}