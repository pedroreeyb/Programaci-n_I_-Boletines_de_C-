#include <stdio.h>
#include <stdlib.h>
void calcularEstadisticas(int lista[], int n, int *minimo, int *maximo, int *contarmin, int *contarmax) {
    if (n <= 0) return;
    *minimo = lista[0];
    *maximo = lista[0];
    *contarmin = 1;
    *contarmax = 1;
    for (int i = 1; i < n; i++) {
        if (lista[i] < *minimo) {
            *minimo = lista[i];
            *contarmin = 1;
        } else if (lista[i] == *minimo) {
            (*contarmin)++;
        }
        if (lista[i] > *maximo) {
            *maximo = lista[i];
            *contarmax = 1;
        } else if (lista[i] == *maximo) {
            (*contarmax)++;
        }
    }
}
void normalizar(int lista[],int n, float maximo, float minimo, float normal[]) {
    int i;float normalizado;
    for (i=0;i<n;i=i+1) {
        normalizado=(lista[i]-minimo)/(maximo-minimo);
        normal[i]=normalizado;
    }
}
int main(void) {
    system("chcp 65001 > null");
    int lista[] = {1, 2, 3, 4, 5, 6, 8, 9, 9, 9, 9, 6, 1, -2, -2, -2};
    int n = sizeof(lista) / sizeof(lista[0]);
    int minimo, maximo, contarmin, contarmax,i;float normal[n];
    calcularEstadisticas(lista, n, &minimo, &maximo, &contarmin, &contarmax);
    normalizar(lista,n,maximo,minimo,normal);
    printf("O valor máximo é %d e o valor mínimo é %d.", maximo, minimo);
    printf("\nO núm de veces que aparece o 'max' é %d.", contarmax);
    printf("\nO núm de veces que aparece o 'min' é %d.\n", contarmin);
    printf("El vector normalizado es:\n");
    printf("{");
    for (i=0;i<n;i=i+1) {
        printf("%.3f ",normal[i]);
    }
    printf("}");
    return 0;
}