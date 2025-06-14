#include <stdio.h>
#include <stdlib.h>

int main(){

    int temp;

    printf("Qual a temperatura atual?\n");
    scanf("%d", &temp);

    if(temp<-10){
        printf("Tempestade de Gelo\n");
    } else if(temp>=-10 && temp<=0){
        printf("Neve Leve\n");
    } else if(temp>0 && temp<=25){
        printf("Clima Frio\n");
    } else if(temp>25){
        printf("Descongelamento\n");
    }

    return 0;
}