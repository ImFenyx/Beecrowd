#include <stdio.h>

int main() {
    int km;
    double litro;
    scanf("%d %lf",&km,&litro);

    double kmporlitro = km / litro;

    printf("%.3lf km/l\n", kmporlitro);
    
    return 0;
}