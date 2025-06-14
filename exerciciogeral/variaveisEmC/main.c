#include <stdio.h>
#include <stdlib.h>

int main()
{
    int x;
    float y=5.8;
    double z = 7.123;
    char simbolo = 'a';
    x=5;
    //printf("x");
    printf("Valor da variavel x: %d\n", x);
    printf("Valor da variavel y: %.1f\n", y);
    printf("Valor da variavel z: %lf\n", z);
    printf("Valor da variavel c: %c\n", simbolo);
    printf("%d %f %lf %c", x,y,z,simbolo);

    return 0;
}
