#include<stdio.h>
#include<stdlib.h> //obligatorio de C-Windows
/*
Autor : Pedro Rey Blanco
Fecha : 13 de Diciembre de 2026
Este es el programa similar al ejercicio 9 pero que busca que cada dato de cada columna del archivo csv
y se pueda establecer una consulta del día que se quiera por medio de una función consulta
*/

typedef struct {
    int dia,mes,ano;
}Data;

typedef struct {
    Data fecha;
    int tmin,tmax;
    float precip,snowfall,snowdepth,wind;
}DatosMeteo;

void consulta_por_data(FILE *bin) {
    Data d;
    DatosMeteo consulta;
    int encontrado=0;

    printf("\nIntroduce el día: ");
    scanf("%d",&d.dia);
    printf("Introduce el mes: ");
    scanf("%d",&d.mes);
    printf("Introduce el año: ");
    scanf("%d",&d.ano);

    rewind(bin);
    while (fread(&consulta,sizeof(DatosMeteo),1,bin)==1) {
        if (consulta.fecha.dia==d.dia && consulta.fecha.mes==d.mes && consulta.fecha.ano==d.ano) {
            printf("Datos del %02d/%02d/%d -> Tmin: %d | Tmax: %d | Precip: %.2f | Snowfall: %.2f | Snowdepth: %.2f | Wind: %.2f\n",
                   consulta.fecha.dia,consulta.fecha.mes,consulta.fecha.ano,
                   consulta.tmin,consulta.tmax,consulta.precip,
                   consulta.snowfall,consulta.snowdepth,consulta.wind);
            encontrado=1;
            break;
        }
    }
    if (encontrado==0) {
        printf("No se encontraron datos para esa fecha.\n");
    }
}

void Escribir_archivo_binario(FILE *archivo,int num,DatosMeteo *dm) {
    fwrite(dm,sizeof(DatosMeteo),num,archivo);
}

void Leer_archivo_binario(FILE *archivo,int num,DatosMeteo *dm) {
    fread(dm,sizeof(DatosMeteo),num,archivo);
}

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
            sscanf(linea,"%d/%d/%d;%d;%d;%f;%f;%f;%f",&dm[i].fecha.dia,&dm[i].fecha.mes,&dm[i].fecha.ano,&dm[i].tmin,&dm[i].tmax,&dm[i].precip,&dm[i].snowfall,&dm[i].snowdepth,&dm[i].wind);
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

    FILE *archivo_binario=fopen("binario.bin","wb");
    if (archivo_binario==NULL) {
        printf("No se pudo crear el archivo.");
        return 0;
    }

    Escribir_archivo_binario(archivo_binario,num-1,dm);
    fclose(archivo_binario);

    archivo_binario=fopen("binario.bin","rb");
    if (archivo_binario==NULL) {
        printf("No se pudo leer el archivo.");
        return 0;
    }

    consulta_por_data(archivo_binario);
    fclose(archivo_binario);

    return 0;
}