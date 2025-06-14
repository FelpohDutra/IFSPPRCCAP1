#include <stdio.h>
#include <stdlib.h>

int main()
{
    int porta;
    printf("Escolha uma porta, 1, 2 ou 3 \n");
    scanf("%d", &porta);

    //Metodo SWITCH
    switch(porta)
    {
    case 1:
        printf("Ganhou um bombom! \n");
        break;
    case 2:
        printf("Parabens! Ganhou um chapeu de bobo!! \n");
        break;
    case 3:
        printf("Uau! Ganhou uma batata podre! \n");
        break;
    default:
        printf("Escolha o numero certo, lerdao!");
        break;
    }

/*
    //Metodo IF
    if(porta==1) printf("Ganhou um bombom! \n");
        else if(porta==2) printf("Parabens! Ganhou um chapeu de bobo!! \n");
            else if(porta==3) printf("Uau! Ganhou uma batata podre! \n");
                    else printf("Essa porta nao existe.");
    //if(porta>3 || porta <=0) printf("Escolha o numero certo, lerdao!");
*/
    return 0;
}
