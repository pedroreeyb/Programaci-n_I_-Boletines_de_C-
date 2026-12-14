#include<stdio.h>
#include<stdlib.h> //obligatorio de C-Windows
/*
Autor : Pedro Rey Blanco
Fecha : 13 de Diciembre de 2026
Este es el programa que calcula se un ano é bisiesto ou non o é
*/

int main(void) {
    //system( "chcp 65001> nul"); obligatorio de C-Windows
    int ano;

    printf("Introduce un año: ");
    scanf("%d",&ano);

    if (ano%4==0 && ano%100!=0) printf("El año %d es bisiesto.",ano);
    else if (ano%400==0) printf("El año %d es bisiesto.",ano);
    else printf("El año %d no es bisiesto.",ano);
    return 0;
}