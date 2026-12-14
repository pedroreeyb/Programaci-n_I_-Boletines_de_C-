#include<stdio.h>
#include<time.h>
#include<stdlib.h> //obligatorio de C-Windows
/*
Autor : Pedro Rey Blanco
Fecha : 13 de Diciembre de 2026
Este es el programa que crea una contraseña fuerte por medio de diferentes funciones, utilizando la
codificación ASCII
*/

int randomAscii(int inicio,int fin) {
    return inicio+rand()%(fin-inicio+1);
}

int random_Letter() {
    int decision,letra;
    decision=randomAscii(1,2);

    if (decision==1) letra=randomAscii(65,90);
    else letra=randomAscii(97,122);
    return (char)letra;
}

int random_Digit() {
    int num;
    num=randomAscii(48,57);
    return num;
}

int random_Specialchar() {
    int decision,caracter;
    decision=randomAscii(1,4);

    if (decision==1) caracter=randomAscii(33,47);
    else if (decision==2) caracter=randomAscii(58,64);
    else if (decision==3) caracter=randomAscii(91,96);
    else caracter=randomAscii(123,126);

    return (char)caracter;
}

void generateStrongPassword(char *password,int len) {
    int i,decision;
    for (i=0;i<len;i++) {
        decision=randomAscii(1,3);
        switch (decision) {
            case 1:
                password[i]=random_Letter();
                break;
            case 2:
                password[i]=random_Digit();
                break;
            case 3:
                password[i]=random_Specialchar();
                break;
        }
    }
    password[len]='\0'; //cerramos la palabra
}
int main(void) {
    //system( "chcp 65001> nul"); obligatorio de C-Windows
    srand(time(NULL)); int len;

    printf("Introduce una longitud para la contraseña: ");
    scanf("%d",&len);
    char password[len+1];

    generateStrongPassword(password,len);
    printf("La contraseña es: %s",password);
    return 0;
}