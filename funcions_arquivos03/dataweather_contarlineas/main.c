#include <stdio.h>
#include <stdlib.h>
typedef struct {
    int dia;
    int mes;
    int ano;
    int tmin;
    int tmax;
    float precip;
    float snowfall_mm;
    float snowdepth;
    float windspeed;
} DatosMeteo;
int longitudvector(FILE *archivo) {
    char linea[50];int i=0,n=0;
    while (fgets(linea,sizeof(linea),archivo)!=NULL) {
        for (i=0;linea[i]!='\0';i=i+1) {
            if (linea[i]=='\n') n=n+1;
        }
    }
    return n;
}
int CargarDatosCSV( DatosMeteo *DM, FILE *archivo) {
    char linea[50];int i=0,n=0;
    rewind(archivo);
    fgets(linea,sizeof(linea),archivo);
    while (fgets(linea,sizeof(linea),archivo)!=NULL) {
        i=0;
        sscanf(linea,"%d/%d/%d;%d;%d;%f,%f;%f;%f",
                &DM[n].dia, &DM[n].mes, &DM[n].ano,
               &DM[n].tmin, &DM[n].tmax,
               &DM[n].precip, &DM[n].snowfall_mm,
               &DM[n].snowdepth, &DM[n].windspeed);
    }
}
int main(void) {
    int len;
    system("chcp 65001> null");
    FILE *texto=fopen("rdu-weather-history.csv","r");
    len=longitudvector(texto);
    CargarDatosCSV(DatosMeteo,texto);
    fclose(texto);
    return 0;
}