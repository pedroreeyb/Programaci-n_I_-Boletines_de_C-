#include <stdio.h>
#include <stdlib.h>
void LerCSV(FILE *archivo) {
    char linea[50];int i=0;
    while (fgets(linea,sizeof(linea),archivo)!=NULL) {
        for (i=0;linea[i]!='\0';i=i+1) {
            if (linea[i]!=';') {
                if (linea[i]!='\n')
                    printf("%c",linea[i]);
                else {
                    printf("\n");
                }
            }
            else {
                printf(" ");
            }
        }
    }
}
int main (void) {
    system("chcp 65001> null");
    printf("Lectura de dataweather:");
    FILE *texto=fopen("rdu-weather-history.csv","r");
    LerCSV(texto);
    fclose(texto);
    printf("Lectura completada.");
    return 0;
}