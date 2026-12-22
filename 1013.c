#include <stdio.h>
#include <stdlib.h>

int main() {
    int A,B,C;
    scanf("%d %d %d",&A,&B,&C);
    int MaiorAB = (A + B + abs(A-B)) / 2;
    if (MaiorAB < C) printf("%d eh o maior\n",C);
    else printf("%d eh o maior\n",MaiorAB);
    return 0;
}