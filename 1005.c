#include <stdio.h>

double calcPeso(double peso[], int length) {
    double soma = 0;
    for (int i = 0; i < length; i++) soma += peso[i];
    return soma;
}

int main() {
    double A,B, media;
    double pesos[] = {3.5, 7.5};
    int length = sizeof(pesos) / sizeof(pesos[0]);
    scanf("%lf %lf", &A, &B);
    media = ((A * pesos[0]) + (B * pesos[1])) / calcPeso(pesos, length);
    printf("MEDIA = %.5lf\n", media);
    return 0;
}
