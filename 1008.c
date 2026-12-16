#include <stdio.h>

int main() {
    int num_funcionario, horas_trabalhadas;
    double valor_hora, sal_funcionario;
    scanf("%d %d %lf",&num_funcionario, &horas_trabalhadas, &valor_hora);
    sal_funcionario = horas_trabalhadas * valor_hora;
    printf("NUMBER = %d\nSALARY = U$ %.2lf\n",num_funcionario, sal_funcionario);
    return 0;
}