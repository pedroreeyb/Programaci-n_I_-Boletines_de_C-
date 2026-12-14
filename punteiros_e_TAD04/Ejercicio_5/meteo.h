#ifndef METEO_H
#define METEO_H
#include<stdio.h>
/*
Autor : Pedro Rey Blanco
Fecha : 14 de Diciembre de 2026
Esta es la biblioteca que recoge todas las funciones que hemos estado trabajando, el archivo .h es similar a la carta
de un restaurante (donde no incluimos la receta indivual)
*/

typedef struct {
    int dia,mes,ano,tmin,tmax;
    float precipitation,snowfall,snowdepth,windspeed;
}DatosMeteo;

int con_Lineas(FILE *archivo);
DatosMeteo *CargarDatosMeteo(FILE *archivo,int num);
void Escribir_archivo_binario(FILE *archivo,int num,const DatosMeteo *dm);
DatosMeteo *LeerDatosBinario(FILE *bin,int *n);
void consulta_por_data(FILE *bin);
float *Recuperar_campo(FILE *bin,const char *campo,int n);
float *Estadisticos_campo(const float *serie,int n);

#endif