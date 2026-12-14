#include<stdio.h>
#include<string.h>
#include<stdlib.h> //obligatorio de C-Windows
/*
Autor : Pedro Rey Blanco
Fecha : 14 de Diciembre de 2026
Este es el programa similar al ejercicio 2 anterior, pero buscamos que con la única función se devuelva un vector de estructuras
de DatosMeteo con td lo que contiene archivo binario y también el número de datos (el tamaño del vector DatosMeteo)
*/

typedef struct {
    int dia, mes, ano, tmin, tmax;
    float precipitation, snowfall, snowdepth, windspeed;
} DatosMeteo;

DatosMeteo *LeerDatosBinario(FILE *bin, int *n) {
    int bytes;

    fseek(bin,0,SEEK_END);
    bytes=ftell(bin);
    *n=bytes/sizeof(DatosMeteo);
    rewind(bin);

    if (bytes<=0 || bytes%sizeof(DatosMeteo)!=0) {
        printf("El archivo está corrupto.");
        return NULL;
    }

    DatosMeteo *dm = (DatosMeteo *)calloc(*n, sizeof(DatosMeteo));
    fread(dm,sizeof(DatosMeteo),*n,bin);

    return dm;
}

int main(void) {
    //system( "chcp 65001> nul"); obligatorio de C-Windows
    int n,i;DatosMeteo *dm;

    FILE *binario=fopen("binario.bin","rb");
    if (binario==NULL) {
        printf("No se ha encontrado el archivo.");
        return 0;
    }

    dm=LeerDatosBinario(binario,&n);
    if (dm==NULL) {
        printf("El archivo se encuentra vacio.");
        fclose(binario);
        return 0;
    }

    printf("Proceso completado con éxito.");
    printf("\nCódigo de ejemplo: \n ");

    printf("Día: %d | Mes: %d | Año: %d --> Tmin: %d , Tmax: %d.",dm[1].dia,dm[1].mes,dm[1].ano,dm[1].tmin,dm[1].tmax);


    fclose(binario);
    free(dm);
    return 0;
}