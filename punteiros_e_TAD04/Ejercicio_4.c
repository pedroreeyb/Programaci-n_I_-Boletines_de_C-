#include<stdio.h>
#include<string.h>
#include<stdlib.h> //obligatorio de C-Windows
/*
Autor : Pedro Rey Blanco
Fecha : 14 de Diciembre de 2026
Este es el programa que implementa argc (guarda como tipo int el núm de palabras) y argv[] (guarda como tipo
char las palabras introducidas), y que separa el nombre del archivo, y su extensión
*/

void LeerArchivo(FILE *archivo) {
    char linea[100];int i;

    printf("\n");
    while (fgets(linea,sizeof(linea),archivo)!=NULL) {
        for (i=0;linea[i]!='\0';i++) {
            if (linea[i]=='\n') printf("\n");
            else printf("%c",linea[i]);
        }
    }
}

typedef struct {
    char nombre[100],extension[20];
}Archivo;

int main(int argc, char *argv[]) {
    //system( "chcp 65001> nul"); obligatorio de C-Windows
    Archivo arch; int i,j=0,cont=0; char *campo,archivo[50];

    if (argc<2) {
        printf("Falta el nombre del archivo.");
        return 0;
    }

    campo=argv[1];

    for (i=0;i<strlen(campo);i++) {
        if (campo[i]=='.') {
            cont+=1;
            continue;
        }
        if (cont==0) arch.nombre[i]=campo[i];
        else {
            arch.extension[j]=campo[i];
            j++;
        }
    }
    if (cont==0) arch.nombre[i]='\0';
    else arch.nombre[i-j-1]='\0';
    arch.extension[j]='\0';

    printf("El nombre de su archivo es: '%s'",arch.nombre);
    if (strlen(arch.extension)!=0) {
        printf("\n\nLa extensión de su archivo es: %s ",arch.extension);
        sprintf(archivo,"%s.%s",arch.nombre,arch.extension);
    }
    else {
        printf("\n\nNo se introdujo ninguna extensión.\n");
        sprintf(archivo,"%s",arch.nombre);
    }

    FILE *archive=fopen(archivo,"r");
    if (archive==NULL) {
        printf("\nNo se encontró el archivo.");
        return 0;
    }
    LeerArchivo(archive);

    fclose(archive);
    return 0;
}