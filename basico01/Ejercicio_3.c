#include<stdio.h>
#include<stdlib.h> //obligatorio de C-Windows
/*
Autor : Pedro Rey Blanco
Fecha : 12 de Diciembre de 2026
Este es el programa que calcula la división entre dos numeros enteros, así como también ofrece el resto
*/

int main(void) {
    //system( "chcp 65001> nul"); obligatorio de C-Windows
    int val1,val2,div,resto;

    printf ("Introduzca el primer valor:");
    scanf("%d",&val1);
    printf ("Introduzca el segundo valor: ");
    scanf("%d",&val2);

    while (val2==0) {
        printf("No debes de escribir un divisor de caracter 0.\n");
        printf("Vuelve a introducir un segundo valor: ");
        scanf("%d",&val2);
    }
    div=val1/val2;
    resto=val1%val2;

    printf ("División de enteros = %d \n",div);
    printf ("Resto de enteros = %d \n",resto);

    return(EXIT_SUCCESS); //similar a un "return(0);"
}