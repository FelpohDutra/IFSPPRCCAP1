#include <stdio.h>
#include <stdlib.h>

void media(float n1, float n2)
    {
        printf("%.2f\n", (n1+n2)/2);
    }

float maiorLado(float a, float b, float c)
{
    float ma;
    ma=a;
    if(b>ma)ma=b;
    if(c>ma)ma=c;
    return ma;
}

int quadrado(int n)
{
    return n*n;
}

int fatorial(int n)
{
    int res=1;
    for(n=n;n>1;n--)
    {
        res=res*n;
    }
    return res;
}

int main()
{
    //Media
/*
    float n1=0;
    float n2=0;
    printf("Escreva dois numeros para fazer a media arimetica de dois numeros: \n");
    scanf("%f %f", &n1, &n2);
    media(n1, n2);
*/

    //Maior Lado
    //printf("%f", maiorLado(1, 2, 3));

    //Quadrado
    //printf("%d", quadrado(5));

    //Fatorial
    //printf("%d", fatorial(3));
}
