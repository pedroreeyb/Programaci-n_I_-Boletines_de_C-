#include <stdio.h>
#include <stdlib.h>

int main(void) {
    system("chcp 65001> null"); // Para os acentos en Windows

    char w1[20], w2[20], w3[20], w4[20], w5[20];

    printf("Enter 5 words: ");
    // Lemos as 5 palabras introducidas polo usuario
    scanf("%s %s %s %s %s", w1, w2, w3, w4, w5);

    // Imprimimos co formato exacto que pide o exercicio
    printf("%s\\%s\"%s\"%s\n", w1, w2, w3, w4);
    printf("%s\n", w5);

    return 0;
}