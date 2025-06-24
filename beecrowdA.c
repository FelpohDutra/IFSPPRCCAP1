#include <stdio.h>

int main()
{
    int N;
    scanf("%d", &N);
    int hora=0;
    int minutos=0;

    if(N>=3600){
        hora=N/3600;
        N=N-hora*3600;
    }
    if(N>=60){
        minutos=N/60;
        N=N-minutos*60;
    }
    printf("%d:%d:%d\n", hora, minutos, N);
    return 0;
}