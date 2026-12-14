#include<stdio.h>
#include<stdlib.h> //obligatorio de C-Windows
/*
Autor : Pedro Rey Blanco
Fecha : 14 de Diciembre de 2026
Este es el programa que introduce el uso de las variables que alamcenan direcciones de memoria de otras memorias
*/

int main(void) {
    //system( "chcp 65001> nul"); obligatorio de C-Windows
    int a=5,*p_a; float b=6,*p_b; char c='b',*p_c;
    p_a=&a; // con '&' pide la dirección de la variable
    p_b=&b;
    p_c=&c;

    printf("La variable 'a' accede a: %d\n",a);
    printf("La variable 'b' accede b: %f\n",b);
    printf("La variable 'c' accede c: %c\n\n",c);
    printf("Valor alamecanado en el puntero 'p_a': %d\n",*p_a);
    printf("Valor alamecanado en el puntero 'p_b': %f\n",*p_b);
    printf("Valor alamecanado en el puntero 'p_c': %c\n\n",*p_c);
    printf("Valor alamecanado en el puntero 'p_a': %p\n",(void *)&p_a);
    printf("Valor alamecanado en el puntero 'p_b': %p\n",(void *)&p_b);
    printf("Valor alamecanado en el puntero 'p_c': %p\n",(void *)&p_c);

    return 0;
}