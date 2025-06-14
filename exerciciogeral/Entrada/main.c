#include <stdio.h>
#include <stdlib.h>

int main()
{
    //Declara a existencia da variavel de tipo int, chamada de num
    int num;
    //Escreve no console a frase entre aspas e pula uma linha
    printf("Digite um numero inteiro legal!\n");
    //Lê o numero escrito pelo usuario e guarda tal valor no variavel num
    scanf("%d", &num);
    //Escreve no console a frase entre aspas e mostra a variavel declarada
    printf("Eu sei que numero voce colocou! Foi esse: %d ?", num);
    return 0;
}
