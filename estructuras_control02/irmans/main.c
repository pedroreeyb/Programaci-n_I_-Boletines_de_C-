#include <stdio.h>
#include <stdlib.h>

int main() {
    system("chcp 65001> null");
    char nome1[20], nome2[20], nome3[20];
    int idade1, idade2, idade3;

    printf("Escribe o nome dos 3 irmáns: ");
    scanf("%s %s %s", nome1, nome2, nome3);
    printf("Escribe as súas idades: ");
    scanf("%d %d %d", &idade1, &idade2, &idade3);

    //maior
    if (idade1 >= idade2 && idade1 >= idade3)
        printf("O irmán maior é %s\n", nome1);
    else if (idade2 >= idade1 && idade2 >= idade3)
        printf("O irmán maior é %s\n", nome2);
    else
        printf("O irmán maior é %s\n", nome3);

    //menor
    if (idade1 <= idade2 && idade1 <= idade3)
        printf("O irmán máis novo é %s\n", nome1);
    else if (idade2 <= idade1 && idade2 <= idade3)
        printf("O irmán máis novo é %s\n", nome2);
    else
        printf("O irmán máis novo é %s\n", nome3);
}