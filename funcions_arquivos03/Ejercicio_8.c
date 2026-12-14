#include<stdio.h>
#include<stdlib.h> //obligatorio de C-Windows
/*
Autor : Pedro Rey Blanco
Fecha : 13 de Diciembre de 2026
Este es el programa similar al ejercicio 7 pero que busca que cada dato de cada columna del archivo csv
se guarde un vector de estructuras en cada campo
*/

typedef struct {
    int dia,mes,ano,tmin,tmax;
    float precip,snowfall,snowdepth,wind;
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

void CargarDatosMeteo(FILE *archivo, int num,DatosMeteo *dm) {
    char linea[100];int i=0;
    fgets(linea,sizeof(linea),archivo);
    while (fgets(linea,sizeof(linea),archivo)!=NULL && i<num) {
        if (linea[0]!='\n' && linea[0]!='\r') {
            sscanf(linea,"%d/%d/%d;%d;%d;%f;%f;%f;%f",&dm[i].dia,&dm[i].mes,&dm[i].ano,&dm[i].tmin,&dm[i].tmax,&dm[i].precip,&dm[i].snowfall,&dm[i].snowdepth,&dm[i].wind);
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
    rewind(datos); DatosMeteo dm[num];
    CargarDatosMeteo(datos,num,dm);

    printf("¡Proceso realizado con éxito!");
    printf("\nEl número de líneas del archivo es: %d.",num);
    fclose(datos);
    return 0;
}