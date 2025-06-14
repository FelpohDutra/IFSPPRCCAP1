#include <stdio.h>
#include <stdlib.h>

int main()
{
    float euro;

    printf("Programa para converter Euros em Reais!\n");
    printf("De o valor em Euro, por favor\n");
    scanf("%f", &euro);
    printf("Esse valor em real eh R$%.2f\n", euro*3);
    return 0;
}
