#include <stdio.h>
#include <stdlib.h>

int main(void) {
    float peso1,peso2,peso3, colesterol1,colesterol2,colesterol3;
    char sexo1,sexo2,sexo3;
    system("chcp 65001> null");
    printf("Introduce los 3 géneros: ");
    scanf(" %c %c %c", &sexo1, &sexo2, &sexo3);

    printf("\nIntroduce los pesos de cada uno (en orden): ");
    scanf(" %f %f %f", &peso1, &peso2, &peso3);

    printf("\nIntroduce los tres colesteroles (en orden): ");
    scanf(" %f %f %f", &colesterol1, &colesterol2, &colesterol3);
    if (sexo1=='H' || sexo2=='H' || sexo3=='H') {
        if (sexo1=='H'){
            if (peso1<120 && colesterol1<200) {
                printf("\nLa persona 1 está libre de ataque cardiaco.");
            }
            else
                printf("\nLa persona 1 sufre riesgo de posible ataque cardiaco.");
        }
        if (sexo2=='H') {
            if (peso2<120 && colesterol2<200) {
                printf("\nLa persona 2 está libre de ataque cardiaco.");
            }
            else
                printf("\nLa persona 2 sufre riesgo de posible ataque cardiaco.");
        }
        if (sexo3=='H') {
            if (peso3<120 && colesterol3<200) {
                printf("\nLa persona 3 está libre de ataque cardiaco.");
            }
            else
                printf("\nLa persona 3 sufre riesgo de posible ataque cardiaco.");
        }
    }

    if (sexo1=='M' || sexo2=='M' || sexo3=='M') {
        if (sexo1=='M') {
            if (peso1<100 && colesterol1<300) {
                printf("\nLa persona 1 está libre de ataque cardiaco.");
            }
            else
                printf("\nLa persona 1 sufre riesgo de posible ataque cardiaco.");
        }
        if (sexo2=='M') {
            if (peso2<100 && colesterol2<300) {
                printf("\nLa persona 2 está libre de ataque cardiaco.");
            }
            else
                printf("\nLa persona 2 sufre riesgo de posible ataque cardiaco.");
        }
        if (sexo3=='M') {
            if (peso3<100 && colesterol3<300) {
                printf("\nLa persona 3 está libre de ataque cardiaco.");
            }
            else
                printf("\nLa persona 3 sufre riesgo de posible ataque cardiaco.");
        }
    }
    return 0;
}