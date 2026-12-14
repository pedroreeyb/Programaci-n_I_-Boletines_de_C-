#include<stdio.h>
#include<stdlib.h> //obligatorio de C-Windows
/*
Autor : Pedro Rey Blanco
Fecha : 13 de Diciembre de 2026
Este es el programa que calcula el numero de líneas de un archivo aleatorio
*/

int con_Lineas(FILE *archivo) {
    int num=0,i,final=1; char linea[100];

    while (fgets(linea,sizeof(linea),archivo)!=NULL) {
        final=0;
        for (i=0;linea[i]!='\0';i++) {
            if (linea[i]=='\n' || linea[i]==EOF) {
                num++;
                final=1;
            }
        }
    }
    if (final==0) num++;
    return num;
}

int main(void) {
    //system( "chcp 65001> nul"); obligatorio de C-Windows
    int num;

    FILE *texto=fopen("texto.txt","r");
    if (texto==NULL) {
        printf("No se pudo encontrar el archivo.");
        return 0;
    }

    num=con_Lineas(texto);
    printf("El número de líneas del archivo es: %d.",num);

    fclose(texto);
    return 0;
}