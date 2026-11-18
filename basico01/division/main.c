#include<stdio.h>
#include<stdlib.h>
/*
Autor : Pedro Rey Blanco
Fecha : 15 de Septiemebre de 2026
Versión: 1
Este es el programa que calcula la división entre dos numeros enteros, así como también ofrece el resto
*/

int main(int argc, char** argv) {
    system( "chcp 65001> nul"); //para que deje poner tildes
    int val1,val2,div,resto;

    printf ("Introduza o valor primeiro:");
    scanf("%d",&val1);
    printf ("Introduza o valor segundo: ");
    scanf("%d",&val2);

    while (val2==0) { //para poder evitar la introducción de un 0
        printf("No debes de escribir un divisor de caracter 0.\n");
        printf("Vuelve a introducir un valor 2: ");
        scanf("%d",&val2);
    }
    div=val1/val2;
    resto=val1%val2;

    printf ("División de enteiros = %d \n",div);
    printf ("Resto de enteiros = %d \n",resto);

    return(EXIT_SUCCESS); //similar a un return 0
}