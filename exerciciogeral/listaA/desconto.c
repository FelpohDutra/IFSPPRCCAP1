#include <stdio.h>
#include <stdlib.h>

int main()
{
    float v1;
    printf("digite o valor do produto\n");
    scanf("%f",&v1);
    if(v1<=50) printf("o valor com desconto e:%.2f", v1-(v1/20));
        else if (v1>50 && v1<=100) printf("o valor com desconto e:%.2f", v1-(v1/10));
            else printf("o valor com desconto e:%.2f", v1-((v1/20)+(v1/10)));

    return 0;
}
