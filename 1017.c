#include <stdio.h>

int main() {
    int horas, velocidade;
    double km_l = 12.0;

    scanf("%d %d", &horas, &velocidade);

    double litros_usados = (horas * velocidade) / km_l;
    printf("%.3f\n", litros_usados);

    return 0;
}