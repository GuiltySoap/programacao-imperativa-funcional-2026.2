#include <stdio.h>

typedef struct {
    int hora;
    int minuto;
} Hora;

typedef struct {
    char placa[10];
    Hora entrada;
    Hora saida;
} Veiculo;

int calcularMinutos(Hora entrada, Hora saida) {
    int minEntrada = entrada.hora * 60 + entrada.minuto;
    int minSaida = saida.hora * 60 + saida.minuto;
    return minSaida - minEntrada;
}

int main() {
    Veiculo v;

    printf("Placa do veiculo: ");
    scanf("%9s", v.placa);
    printf("Hora de entrada (hh mm): ");
    scanf("%d %d", &v.entrada.hora, &v.entrada.minuto);
    printf("Hora de saida (hh mm): ");
    scanf("%d %d", &v.saida.hora, &v.saida.minuto);

    int totalMin = calcularMinutos(v.entrada, v.saida);
    if (totalMin < 0) {
        printf("Horario invalido!\n");
        return 1;
    }

    int horasCobradas = totalMin / 60;
    if (totalMin % 60 > 0 || horasCobradas == 0) {
        horasCobradas++;
    }

    printf("Veiculo %s - Permanencia: %d min (%d hora(s) cobrada(s))\n", v.placa, totalMin, horasCobradas);
    printf("Valor a pagar: R$ %.2f\n", horasCobradas * 5.0);

    return 0;
}
