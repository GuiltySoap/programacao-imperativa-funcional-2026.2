#include <stdio.h>

typedef struct {
    int hora;
    int minuto;
} Horario;

int duracao(Horario ini, Horario fim) {
    int totalIni = ini.hora * 60 + ini.minuto;
    int totalFim = fim.hora * 60 + fim.minuto;
    return totalFim - totalIni;
}

int main() {
    Horario ini, fim;
    int mins;

    printf("Horario de inicio (hora minuto): ");
    scanf("%d %d", &ini.hora, &ini.minuto);

    printf("Horario de fim (hora minuto): ");
    scanf("%d %d", &fim.hora, &fim.minuto);

    mins = duracao(ini, fim);

    printf("Duracao: %d minutos (%dh%02dmin)\n", mins, mins / 60, mins % 60);

    return 0;
}
