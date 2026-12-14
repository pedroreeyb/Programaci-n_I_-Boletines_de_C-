#include<stdio.h>
#include<stdlib.h>
#include<string.h>
#include"meteo.h"
/*
Autor : Pedro Rey Blanco
Fecha : 14 de Diciembre de 2026
Esta es la biblioteca que recoge todas las funciones que hemos estado trabajando, el archivo .c es similar a la receta
de un restaurante, donde se vuelve indispensable incluir como se "cocina" dentro de cada función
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

DatosMeteo *CargarDatosMeteo(FILE *archivo,int num) {
    char linea[100];int i=0;
    DatosMeteo *dm=(DatosMeteo *)calloc(num,sizeof(DatosMeteo)); // RESERVA DINAMICA 1
    if (dm==NULL) return NULL;

    fgets(linea,sizeof(linea),archivo);
    while (fgets(linea,sizeof(linea),archivo)!=NULL && i<num) {
        if (linea[0]!='\n' && linea[0]!='\r') {
            sscanf(linea,"%d/%d/%d;%d;%d;%f;%f;%f;%f",&dm[i].dia,&dm[i].mes,&dm[i].ano,&dm[i].tmin,&dm[i].tmax,&dm[i].precipitation,&dm[i].snowfall,&dm[i].snowdepth,&dm[i].windspeed);
            i++;
        }
    }
    return dm;
}

void Escribir_archivo_binario(FILE *archivo,int num,const DatosMeteo *dm) {
    fwrite(dm,sizeof(DatosMeteo),num,archivo);
}

DatosMeteo *LeerDatosBinario(FILE *bin,int *n) {
    int bytes;

    fseek(bin,0,SEEK_END);
    bytes=ftell(bin);
    *n=bytes/sizeof(DatosMeteo);
    rewind(bin);

    if (bytes<=0 || bytes%sizeof(DatosMeteo)!=0) {
        printf("El archivo está corrupto.");
        return NULL;
    }

    DatosMeteo *dm=(DatosMeteo *)calloc(*n,sizeof(DatosMeteo)); // RESERVA DINAMICA 2
    fread(dm,sizeof(DatosMeteo),*n,bin);

    return dm;
}

void consulta_por_data(FILE *bin) {
    int dia,mes,ano,encontrado=0;
    DatosMeteo consulta;

    printf("\nIntroduce el día: ");
    scanf("%d",&dia);
    printf("Introduce el mes: ");
    scanf("%d",&mes);
    printf("Introduce el año: ");
    scanf("%d",&ano);

    rewind(bin);
    while (fread(&consulta,sizeof(DatosMeteo),1,bin)==1) {
        if (consulta.dia==dia && consulta.mes==mes && consulta.ano==ano) {
            printf("Datos del %02d/%02d/%d -> Tmin: %d | Tmax: %d | Precip: %.2f | Snowfall: %.2f | Snowdepth: %.2f | Wind: %.2f\n",
                   consulta.dia,consulta.mes,consulta.ano,
                   consulta.tmin,consulta.tmax,consulta.precipitation,
                   consulta.snowfall,consulta.snowdepth,consulta.windspeed);
            encontrado=1;
            break;
        }
    }
    if (encontrado==0) {
        printf("No se encontraron datos para esa fecha.\n");
    }
}

float *Recuperar_campo(FILE *bin,const char *campo,int n) {
    int i; float *series; DatosMeteo linea;

    rewind(bin);
    series=(float *)calloc(n,sizeof(float)); // RESERVA DINAMICA 3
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

float *Estadisticos_campo(const float *serie,int n) {
    float *stats,sumacuadrada=0,suma=0;int i;

    stats=(float *)calloc(4,sizeof(float)); // RESERVA DINAMICA 4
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