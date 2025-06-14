#include <stdio.h>
#include <stdlib.h>


int main()
{
    int nverdadeiro;
    int nfalso;

    printf("Digite um numero inteiro para seu adversário descobrir! \n");
    scanf("%d", &nverdadeiro);
    system("clear");

    printf("Jogador 2, descubra o numero digitado! \n");
    scanf("%d",&nfalso);   
    while (nfalso != nverdadeiro){
        if (nfalso>nverdadeiro){
            system("clear");
            printf("Numero errado! %d eh maior que o numero escondido! \n", nfalso);
            scanf("%d", &nfalso);
        } else if (nverdadeiro>nfalso) {
            system("clear");
            printf("Numero errado! %d eh menor que o numero escondido! \n", nfalso);
            scanf("%d", &nfalso);
        }
    }
    if (nfalso==nverdadeiro){
        printf("Parabens, voce acertou! O numero era %d \n", nverdadeiro);
        return 0;
    }
}