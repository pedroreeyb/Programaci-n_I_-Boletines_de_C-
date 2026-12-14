#include<stdio.h>
#include<string.h>
#include<stdlib.h> //obligatorio de C-Windows
/*
Autor : Pedro Rey Blanco
Fecha : 14 de Diciembre de 2026
Este es el programa similar a los ejercicios del boletin anterior, pero a partir del archivo .bin y agregando dos funciones nuevas,
una para devolver todos los valores de un campo, y otra que calcule el máx, el mín, la media, y la varianza
*/

typedef struct {
    int dia, mes, ano, tmin, tmax;
    float precipitation, snowfall, snowdepth, windspeed;
} DatosMeteo;

float *Recuperar_campo(FILE* bin, const char *campo, int n) {
    int i; float *series;DatosMeteo linea;

    series=(float *)calloc(n,sizeof(float)); // (float *) transforma en direecciones de memoria, (malloc) reserva la memoria
                                                        //Hace exactamente lo mismo que malloc(n * sizeof(float)), pero inicializa los vectores a 0,0
    for (i=0;i<n;i++) {
        fread(&linea,sizeof(DatosMeteo),1,bin);
        if (strcmp(campo,"tmin")==0) series[i]=linea.tmin;
        else if (strcmp(campo,"tmax")==0) series[i]=linea.tmax;
        else if (strcmp(campo,"precipitation")==0) series[i]=linea.precipitation;
        else if (strcmp(campo,"snowfall")==0) series[i]=linea.snowfall;
        else if (strcmp(campo,"snowdepth")==0) series[i]=linea.snowdepth;
        else if (strcmp(campo,"windspeed")==0) series[i]=linea.windspeed;
    }

    return series;
}

float *Estadisticos_campo(const float *serie, int n) {
    float *stats, sumacuadrada=0, suma=0;int i;


    stats=(float *)calloc(4,sizeof(float)); // tendrá 4 huecos (0..3) uno para cada datos relevante
    stats[0]=serie[0];stats[1]=serie[0];
    for (i=0;i<n;i++) {
        if (serie[i]>stats[0]) stats[0]=serie[i];
        else if (serie[i]<stats[1]) stats[1]=serie[i];
        suma+=serie[i];
    }

    stats[2]=suma/n;
    for (i=0;i<n;i++) {
        sumacuadrada+=(serie[i]-stats[2])*(serie[i]-stats[2]);
    }
    stats[3]=sumacuadrada/n;

    return stats;
}

int main(void) {
    //system( "chcp 65001> nul"); obligatorio de C-Windows
    int n,i;float *serie,*stats;char campo[15];

    FILE *binario=fopen("binario.bin","rb");
    if (binario==NULL) {
        printf("No se ha encontrado el archivo.");
        return 0;
    }

    fseek(binario, 0, SEEK_END);
    n = ftell(binario) / sizeof(DatosMeteo);
    rewind(binario);
    if (n <= 0) {
        printf("El archivo está vacío o corrupto.\n");
        fclose(binario);
        return 0;
    }

    printf("Introduce el campo a comprobar: ");
    scanf("%14s",campo);
    serie=Recuperar_campo(binario,campo,n);

    for (i=0;i<n;i++) {
        printf("%0.2f\n",serie[i]);
    }

    fclose(binario);

    stats=Estadisticos_campo(serie,n);
    printf("\nEl máximo es: %f.",stats[0]);
    printf("\nEl mínimo es: %f.",stats[1]);
    printf("\nLa media es: %f.",stats[2]);
    printf("\nLa varianza es: %f.",stats[3]);

    free(serie);
    free(stats);
    return 0;
}