#include <stdio.h>

int main()
{
    float num1, num2, num3;

    printf("Digite 3 numeros para verificar qual deles eh maior, menor e a media entre eles, por favor \n");
    scanf("%f%f%f", &num1, &num2, &num3);
    
    //Calculo de media
    float media=(num1+num2+num3)/3;
    
    //Ver qual é o maior número
    printf("A media desses numeros eh %.2f \n", media);
    if (num1>=num2 & num1>=num3){
        printf("%.2f eh o maior numero \n", num1);
    }
    else  if (num2>=num1 & num2>=num3) {
            printf("%.2f eh o maior numero \n", num2);
        }
    else if (num3>=num1 & num3>=num2){
                printf("%.2f eh o maior numero \n", num3);
            }
    else printf("Nao existe um so numero maior \n");

    //Ver qual num é o menor num
    if (num1<=num2 & num1<=num3){
        printf("%.2f eh o menor numero \n", num1);
    }
    else if (num2<=num1 & num2<=num3) {
            printf("%.2f eh o menor numero \n", num2);
        }
    else if (num3<=num1 & num3<=num2){
                printf("%.2f eh o menor numero \n", num3);
            }
    else printf("Nao existe um so numero menor");
    
    return 0;
}
