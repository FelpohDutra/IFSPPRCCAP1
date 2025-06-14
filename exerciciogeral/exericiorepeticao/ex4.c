#include <stdio.h>

int main()
{
    int n, r=1;

    printf("Digite o expoente de 2\n");
    scanf("%d", &n);

    for (int i=0; i < n; i++){
        r*=2;
    }

    printf("%d", r);

    return 0;
}