#include <stdio.h>
#include <math.h>
float val_medio(float num1, float num2){
    float media;
    media = (num1 + num2) / 2.0;
    return(media);
}
float min(float num1,float num2) {
    float min;
    if (num1>num2) {
        min=num2;
    }
    else {
        min=num1;
    }
    return(min);
}
float max(float num1,float num2) {
    float max;
    if (num1>num2) {
        max=num1;
    }
    else {
        max=num2;
    }
    return(max);
}
float rango(float num1,float num2) {
    float rango;
    rango=fabs((num1-num2));
    return(rango);
}
int main (void){
    float a,b;
    printf("Dame dous valores reais: ");
    scanf("%f %f",&a ,&b);
    printf("Valor medio: %f.\nMax: %f.\nMin: %f.\nRango: %f.",val_medio(a,b),max(a,b),min(a,b),rango(a,b));
}