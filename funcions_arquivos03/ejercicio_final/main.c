#include <stdio.h>
#include <stdlib.h>
typedef struct {
    int dia,mes,ano,tmax,tmin;
    float precip,snowfall,snowdepth,wind;
}DatosMeteo;
int tamano(FILE *archivo) {
    char linea[100];int n=0;
    fgets(linea,sizeof(linea),archivo);
    while (fgets(linea,sizeof(linea),archivo)!=NULL) {
        if (linea[0]!='\n') n=n+1;
    }
    return n;
}
void guardarValores(FILE *archivo,int n,DatosMeteo dm[n]) {
    char linea[100];int i=0;
    fgets(linea,sizeof(linea),archivo);
    while (fgets(linea,sizeof(linea),archivo)!=NULL) {
        if (linea[0]!='\n') {
            sscanf(linea,"%d/%d/%d;%d;%d;%f;%f;%f;%f",&dm[i].dia,&dm[i].mes,&dm[i].ano,&dm[i].tmin,&dm[i].tmax,&dm[i].precip,&dm[i].snowfall,&dm[i].snowdepth,&dm[i].wind);
            i=i+1;
        }

        if (i>=n) break;
    }
}
void traspasararchivo(FILE *archivo,int n,DatosMeteo vector[]) {
    int i;
    for (i=0;n>i;i=i+1) {
        fprintf(archivo,"%d/%d/%d\n",vector[i].dia,vector[i].mes,vector[i].ano);
    }
}
int main (void) {
    int n;
    system("chcp 65001> null");
    FILE *texto=fopen("rdu-weather-history.csv","r");
    n=tamano(texto);
    rewind(texto);
    DatosMeteo cargar[n];
    guardarValores(texto,n,cargar);
    fclose(texto);
    FILE *guardado=fopen("guardado.txt","w");
    traspasararchivo(guardado,n,cargar);
    fclose(guardado);
    return 0;
}