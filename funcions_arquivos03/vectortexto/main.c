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
void normalizar(int lista[], int n, float maximo, float minimo, float normal[]) {
    if (maximo == minimo) {
        for (int i = 0; i < n; i++) {
            normal[i] = 0.0;
        }
        return;
    }
    for (int i = 0; i < n; i++) {
        normal[i] = (lista[i] - minimo) / (maximo - minimo);
    }
}
int main(void) {
    int lista[100], n = 0, contarmin, contarmax;
    int minimo, maximo;
    float normal[100];
    int res;
    system("chcp 65001 > null");

    FILE *datos = fopen("datos.txt", "r");
    if (datos == NULL) {
        printf("Error na apertura do arquivo datos.txt\n");
        return 1;
    }

    while (n < 100) {
        res = fscanf(datos, "%d", &lista[n]);
        if (res == 1) {
            n++;
            fscanf(datos, ","); // Consumir a coma se existe
        } else if (res == 0) {
            // Atopouse un dato incorrecto (ej. texto/letra) (Consejo C)
            printf("Aviso: Atopouse un dato incorrecto na posición %d.\n", n + 1);
            printf("Valores válidos lidos: %d\n", n);
            break;
        } else {
            // Chegouse ao final do arquivo de forma normal
            break;
        }
    }
    fclose(datos);
    if (n == 0) {
        printf("Non se leron datos válidos.\n");
        return 1;
    }
    calcularEstadisticas(lista, n, &minimo, &maximo, &contarmin, &contarmax);
    normalizar(lista, n, (float)maximo, (float)minimo, normal);

    FILE *resultados = fopen("resultados.txt", "w");
    if (resultados == NULL) {
        printf("Error ao crear o arquivo resultados.txt\n");
        return 1;
    }
    fprintf(resultados, "O valor máximo é %d e o valor mínimo é %d.\n", maximo, minimo);
    fprintf(resultados, "O núm de veces que aparece o 'max' é %d.\n", contarmax);
    fprintf(resultados, "O núm de veces que aparece o 'min' é %d.\n\n", contarmin);
    if (maximo == minimo) {
        fprintf(resultados, "Aviso: Todos os valores son iguais (evitouse a división por cero).\n\n");
    }
    fprintf(resultados, "Vector normalizado:\n");
    for (int i = 0; i < n; i++) {
        fprintf(resultados, "%.2f ", normal[i]);
    }
    fprintf(resultados, "\n");
    fclose(resultados);
    return 0;
}