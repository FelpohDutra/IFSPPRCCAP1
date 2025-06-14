#include <stdio.h>

int main()
{
    float n1, n2;
    char sinal;

    printf("Simples calculadora em C!\nDigite +, -, / ou * para definir a operação desejada:\n");
    scanf("%c", &sinal);
    printf("Agora digite dois numeros para realizar a conta de %c !\n(a ordem talvez importe!!)\n", sinal);
    scanf("%f%f", &n1, &n2);

    switch(sinal)
    {
        case '+':
            printf("A conta deu %.2f!\n", (n1+n2));
            break;
        case '-':
            printf("A conta deu %.2f!\n", (n1-n2));
            break;
        case '*':
            printf("A conta deu %.2f!\n", (n1*n2));
            break;
        case '/':
            printf("A conta deu %.2f!\n", (n1/n2));
            break;
    }    
    
    return 0;
}