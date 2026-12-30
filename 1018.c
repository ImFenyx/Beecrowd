#include <stdio.h>

int main() {
    int valor;
    int valores[] = {100, 50, 20, 10, 5, 2, 1};
    int n = sizeof(valores) / sizeof(valores[0]);
    scanf("%d", &valor);
    printf("%d\n", valor);

    for (int i = 0; i < n; i++) {
    	printf("%d nota(s) de R$ %d,00\n",(valor / valores[i]),valores[i]);
    	valor = valor % valores[i];
    }

    return 0;
}