#include <stdio.h>
#include <stdlib.h>
void saltolinea(FILE *archivo,int *linea) {
    if (archivo==NULL) {
        printf("No se encuentra el archivo.");
    }
    int i;char extension[100],ultimo='\n';
    while (fgets(extension,sizeof(extension),archivo)!=NULL) {
        for (i=0;extension[i]!='\0';i=i+1) {
            if (extension[i]=='\n') {
                *linea=*linea+1;
            }
            ultimo=extension[i];
        }
    }
    if (ultimo!='\n') {
        *linea=*linea+1;
    }
}

int main(void) {
    int lineas=0;
    FILE *texto=fopen("texto.txt","r");
    system("chcp 65001> null");
    printf("Este programa leerá el número de líneas: ");
    saltolinea(texto,&lineas);
    fclose(texto);
    printf("%d",lineas);
    return 0;
}
