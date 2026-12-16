#include <stdio.h>

int main() {
    int pesos[] = {2,3,5};
    int total_notas = sizeof(pesos) / sizeof(pesos[0]);

    double soma_ponderada = 0.0;
    double soma_pesos = 0.0;

    for (int i = 0; i < total_notas; i++) {
        double nota;
        scanf("%lf", &nota);

        soma_ponderada += nota * pesos[i];
        soma_pesos += pesos[i];
    }

    double media = soma_ponderada / soma_pesos;
    printf("MEDIA = %.1lf\n", media);
    return 0;
}