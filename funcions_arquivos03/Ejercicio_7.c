#include<stdio.h>
#include<stdlib.h> //obligatorio de C-Windows
/*
Autor : Pedro Rey Blanco
Fecha : 13 de Diciembre de 2026
Este es el programa similar al ejercicio 6 pero que busca que cada dato de cada columna (dia/mes/año) del archivo csv
y se guarde un vector de estructuras en cada campo
*/

typedef struct {
    int dia,mes,ano;
}DatosMeteo;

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

void CargarDatosMeteo(FILE *archivo, int num) {
    char linea[100];int i=0; DatosMeteo dm[num];
    fgets(linea,sizeof(linea),archivo);
    while (fgets(linea,sizeof(linea),archivo)!=NULL && i<num) {
        if (linea[0]!='\n' && linea[0]!='\r') {
            sscanf(linea,"%d/%d/%d;",&dm[i].dia,&dm[i].mes,&dm[i].ano);
            i++;
        }
    }
}

int main(void) {
    //system( "chcp 65001> nul"); obligatorio de C-Windows
    int num;

    FILE *datos=fopen("rdu-weather-history.csv","r");
    if (datos==NULL) {
        printf("No se pudo encontrar el archivo.");
        return 0;
    }
    num=con_Lineas(datos);
    rewind(datos);
    CargarDatosMeteo(datos,num);
    printf("¡Proceso realizado con éxito!");

    fclose(datos);
    return 0;
}