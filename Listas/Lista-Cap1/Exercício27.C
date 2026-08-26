#include <stdio.h>

int main() {
    int segundos;
    int horas, minutos, segundos_restantes;

    printf("Digite o tempo em segundos: ");
    scanf("%d", &segundos);

    horas = segundos / 3600;
    segundos_restantes = segundos % 3600;

    minutos = segundos_restantes / 60;
    segundos_restantes = segundos_restantes % 60;

    printf("%d hora(s), %d minuto(s) e %d segundo(s)\n",
           horas, minutos, segundos_restantes);

    return 0;
}