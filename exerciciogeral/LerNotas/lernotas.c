// #include <stdlib.h>;
#include <stdio.h>

int main()
{
    float nota1, nota2;

    printf("Calculador de médias para professores!\nInsira 2 notas do seu aluno, por favor: \n");
    scanf("%f%f", &nota1, &nota2);

    float media=((nota1+nota2)/2);

    printf("A média do seu aluno foi de:  %.2f \n", media);
    if (media>=6)
    {
        printf("Seu aluno esta aprovado!! \n");
    }
    else if (media<=4)
    {
        printf("Seu aluno esta reprovado \n");
    }
    else printf("Seu aluno esta de recuperacao. \n");
    return 0;
}