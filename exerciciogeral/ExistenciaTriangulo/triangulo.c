//#include <stdlib.h>
#include <stdio.h>

    int triexi=0;

    void tritrue(){
        printf("O triangulo existe e ele eh ");
        triexi++;
    }

int main()
{
    int l1,l2,l3;

    printf("Testador profissional de existencia de um triangulo! \nInsira 3 lados para verificiar:\n");
    scanf("%d%d%d", &l1,&l2,&l3);

    if (l1==0 || l2==0 || l3== 0){
        printf("Triangulo nao existe. \n");
        return 0;
    }

    if ((l1+l2)>l3){
        tritrue();
    } else if ((l2+l3)>l1) {
        tritrue();
    } else if ((l3+l1)>l2){
        tritrue();
    } else printf("Triangulo nao existe. \n");

    if (triexi==1){
        if(l1==l2 && l3==l2) {
            printf("equilatero! \n");
        } else if (l1==l2 || l1==l3 || l2==l3) {
            printf("isosceles! \n");
        } else printf("escaleno! \n");
    }
    return 0;
}