#include <stdio.h>
#include <stdlib.h>

int main(){

    int qPocoes=0;
    int vPocoes=0;
    int p30 = 0;
    int i;
    int j=0;

    printf("Quantidade de pocoes achadas\n");
    scanf("%d", &qPocoes);

    printf("Digite o valor de cada pocao\n");
    for(i=0; i<qPocoes; i++){
        scanf("%d", &j);
        if(j>=30){
            p30++;
        }
        vPocoes+=j;
    }
    printf("Valor total das pocoes foi de %d pratas.\n%d pocoes valendo 30 pratas ou mais.\n", vPocoes, p30);
    return 0;
}