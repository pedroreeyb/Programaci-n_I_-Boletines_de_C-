#include <stdio.h>
#include <time.h>
#include <stdlib.h>
int randomAscii(int numa,int numb) {
    return rand() % (numb - numa + 1) + numa;
}
int randomLetter(void) {
    int elegir,num;
    elegir=randomAscii(1,2);
    if (elegir==1) {
        num=randomAscii(65,90);
    }
    else{
        num=randomAscii(97,122);
    }
    return num;
}
int randomDigit(void) {
    int num1;
    num1=randomAscii(48,57);
    return num1;
}
int randomChar(void) {
    int num2;
    num2=randomAscii(33,47);
    return num2;
}
void generatePassword(int len) {
    int elegir,i; char contra[len+1];
    for (i=0;i<len;i=i+1) {
        elegir=randomAscii(1,3);
        if (elegir==1) {
            contra[i]=randomLetter();
        }
        else if (elegir==2) {
            contra[i]=randomDigit();
        }
        else{
            contra[i]=randomChar();
        }
    }
    contra[len] = '\0';
    printf("La contraseña es: %s",contra);
}
int main(void) {
    srand(time(NULL));
    system("chcp 65001> null");
    int longitud;
    printf("Escribe la longitud de tu contraseña: ");
    scanf("%d",&longitud);
    generatePassword(longitud);
    return 0;
}