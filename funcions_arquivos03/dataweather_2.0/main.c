#include <stdio.h>

// 1. VARIABLE GLOBAL: declarada fuera de las funciones. Visible en todo este archivo.
int globalVar = 10;

// 2. DECLARACIÓN EXTERN: indica que 'sum' está definida en otro archivo (auxiliar.c).
extern int sum;

void mostrarSumDesdeAuxiliar(void);

void demoAmbitos(void) {
    // 3. VARIABLE LOCAL: solo visible dentro de demoAmbitos().
    int localVar = 20;

    // 4. VARIABLE LOCAL ESTÁTICA: se inicializa UNA sola vez y conserva su valor
    // entre llamadas, pero solo es visible dentro de esta función.
    static float varEstatica = 1.5f;
    varEstatica += 1.0f;

    printf("--- Dentro de demoAmbitos() ---\n");
    printf("Global: %d | Local: %d | Estatica: %.1f | Extern (sum): %d\n",
           globalVar, localVar, varEstatica, sum);

    // 5. BLOQUE COMPUESTO (secuencia entre llaves): crea un nuevo ámbito interno.
    {
        int soloEnBloque = 99;
        // Ocultamiento (shadowing): esta variable local tapa a la global con el mismo nombre
        int globalVar = 500;

        printf("  [Dentro del bloque] globalVar (local ocultando global): %d, soloEnBloque: %d\n",
               globalVar, soloEnBloque);
    }
    // Aquí fuera del bloque, 'soloEnBloque' ya no existe y 'globalVar' vuelve a valer 10.
    printf("  [Fuera del bloque] globalVar vuelve a ser: %d\n\n", globalVar);
}

int main(void) {
    // Primera llamada: varEstatica pasa de 1.5 a 2.5
    demoAmbitos();

    // Modificamos las globales desde main
    globalVar = 50;
    sum += 25;

    // Segunda llamada: varEstatica recuerda el 2.5 anterior y pasa a 3.5
    demoAmbitos();

    mostrarSumDesdeAuxiliar();

    return 0;
}