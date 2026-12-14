#include<stdio.h>
#include<stdlib.h> //obligatorio de C-Windows
/*
Autor : Pedro Rey Blanco
Fecha : 13 de Diciembre de 2026
Este es el programa que lee un archivo csv, y digiere cada una de las columnas del propio archivo hasta que
llega al final, y lo imprime por pantalla
*/

void LeerCSV(FILE *archivo) {
    char linea[100];int i;
    fgets(linea,sizeof(linea),archivo);
    while (fgets(linea,sizeof(linea),archivo)!=NULL) {
        for (i = 0; linea[i] != '\0'; i++) {
            if (linea[i] == ';' || linea[i] == ',') printf(" ");
            else if (linea[i] != '\n' && linea[i] != '\r') printf("%c", linea[i]);
            else if (linea[i] == '\n') printf("\n");
        }
    }
}

int main(void) {
    //system( "chcp 65001> nul"); obligatorio de C-Windows

    FILE *datos=fopen("rdu-weather-history.csv","r");
    if (datos==NULL) {
        printf("No se pudo encontrar el archivo.");
        return 0;
    }
    LeerCSV(datos);

    fclose(datos);
    return 0;
}