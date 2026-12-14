#include<stdio.h>
#include<stdlib.h> //obligatorio de C-Windows
#include"meteo.h"
/*
Autor : Pedro Rey Blanco
Fecha : 14 de Diciembre de 2026
Este es el programa que utiliza la biblioteca estática meteo para cargar datos meteorológicos desde un CSV
pasado por línea de comandos, guardarlos en binario, consultarlos y calcular estadísticos liberando la memoria
*/

int main(int argc, char *argv[]) {
    //system( "chcp 65001> nul"); obligatorio de C-Windows
    int num,n; char campo[15];

    if (argc<2) {
        printf("Falta el nombre del archivo CSV.");
        return 0;
    }

    FILE *datos=fopen(argv[1],"r");
    if (datos==NULL) {
        printf("No se pudo encontrar el archivo.");
        return 0;
    }

    num=con_Lineas(datos);
    rewind(datos);

    DatosMeteo *dm=CargarDatosMeteo(datos,num-1); // llama a RESERVA DINAMICA 1
    fclose(datos);
    if (dm==NULL) {
        return 0;
    }

    FILE *archivo_binario=fopen("binario.bin","wb");
    if (archivo_binario==NULL) {
        free(dm); // LIBERACION_1 (error)
        return 0;
    }
    Escribir_archivo_binario(archivo_binario,num-1,dm);
    fclose(archivo_binario);
    free(dm); // LIBERACION_1

    archivo_binario=fopen("binario.bin","rb");
    if (archivo_binario==NULL) {
        printf("No se pudo leer el archivo.");
        return 0;
    }

    DatosMeteo *dm_bin=LeerDatosBinario(archivo_binario,&n); // llama a RESERVA_DINAMICA_2
    if (dm_bin!=NULL) {
        printf("Registros cargados desde binario: %d (Primer día: %02d/%02d/%d)\n",
               n,dm_bin[0].dia,dm_bin[0].mes,dm_bin[0].ano);
        free(dm_bin); // LIBERACION_2
    }

    consulta_por_data(archivo_binario);

    printf("\nIntroduce el campo a comprobar (tmin, tmax, precipitation, snowfall, snowdepth, windspeed): ");
    scanf("%14s",campo);

    float *serie=Recuperar_campo(archivo_binario,campo,n); // llama a RESERVA_DINAMICA_3
    float *stats=Estadisticos_campo(serie,n);              // llama a RESERVA_DINAMICA_4

    printf("\nEl máximo es: %.2f.",stats[0]);
    printf("\nEl mínimo es: %.2f.",stats[1]);
    printf("\nLa media es: %.2f.",stats[2]);
    printf("\nLa varianza es: %.2f.\n",stats[3]);

    free(serie); // LIBERACION_3
    free(stats); // LIBERACION_4
    fclose(archivo_binario);

    return 0;
}