#include <stdio.h>

int main() {
    int horas, minutos, segundos;
    scanf("%d",&segundos);
    horas = (int) segundos / 3600;
    minutos = (int) (segundos % 3600) / 60;
    segundos = (segundos % 3600) % 60;

    printf("%d:%d:%d\n", horas, minutos, segundos);
    return 0;
}