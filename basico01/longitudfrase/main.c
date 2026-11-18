#include <stdio.h>
#include <stdlib.h>
#include <string.h>
/*
Autor : Pedro Rey Blanco
Fecha : 21  de Septiemebre de 2026
Versión: 1
Este es el programa que cuenta el número de caracteres de una frase elegida por el usuario
*/

int main(void) {
    system("chcp 65002> nul"); //tildes
    char frase[100]; //introducibles hasta un maximo de 100 caracteres
    int fraselen;

    printf("Introduce la frase a la que quieras contabilizar sus caracteres:");
    gets(frase); //scanf no es valido dado que no podemos contabilizar mas de una palabra, debido a que los espacios actuan como un delimitador
                 //el problema que presenta gets() es que esta función no tiene en cuenta cuanto espacio tiene para poder guardar caracteres en la memoria, provocando un posible desbordamiento del bufer a la hora de introducir una frase demasiado larga
    fraselen=strlen(frase); //calculamos la longitud de la frase

    printf("Tu frase:'%s",frase);
    printf("' tiene %d", fraselen);
    printf(" caracteres");
    printf("\nEl espacio que ocupan sus caracteres es de :%d", sizeof(frase), stdin);

    return(EXIT_SUCCESS);
}