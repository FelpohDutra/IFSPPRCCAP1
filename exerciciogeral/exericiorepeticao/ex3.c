#include <stdio.h>

int main()
{
    int n, soma=0, valor=0;
    while(n<=1000){
        n++;
        if(n%3==0){
            soma=valor;
            valor=soma+n;
        }
    }

    printf("%d",soma);

    return 0;
}