#include <stdio.h>

int main()
{
    float n1, n2, n3, n4, n5, n6, n7, n8, n9, n10;

    printf("Escreva 10 numeros, por favor \n");
    scanf("%f%f%f%f%f%f%f%f%f%f", &n1,&n2,&n3,&n4,&n5,&n6,&n7,&n8,&n9,&n10);

    float ate50=0, ate100=0, mais100=0;

    if (n1>=0 && n1<=50){
        ate50++;
    } else if (n1>50 && n1 <=100) {
        ate100++;
    } else mais100++;

    if (n2>=0 && n2<=50){
        ate50++;
    } else if (n2>50 && n2 <=100) {
        ate100++;
    } else mais100++;
    
    if (n3>=0 && n3<=50){
        ate50++;
    } else if (n3>50 && n3 <=100) {
        ate100++;
    } else mais100++;

    if (n4>=0 && n4<=50){
        ate50++;
    } else if (n4>50 && n4 <=100) {
        ate100++;
    } else mais100++;

    if (n5>=0 && n5<=50){
        ate50++;
    } else if (n5>50 && n5 <=100) {
        ate100++;
    } else mais100++;

    if (n6>=0 && n6<=50){
        ate50++;
    } else if (n6>50 && n6 <=100) {
        ate100++;
    } else mais100++;

    if (n7>=0 && n7<=50){
        ate50++;
    } else if (n7>50 && n7 <=100) {
        ate100++;
    } else mais100++;

    if (n8>=0 && n8<=50){
        ate50++;
    } else if (n8>50 && n8 <=100) {
        ate100++;
    } else mais100++;

    if (n9>=0 && n9<=50){
        ate50++;
    } else if (n9>50 && n9 <=100) {
        ate100++;
    } else mais100++;

    if (n10>=0 && n10<=50){
        ate50++;
    } else if (n10>50 && n10 <=100) {
        ate100++;
    } else mais100++;

    printf("Existem %.0f de produtos com preço entre 0 e 50 reais, %.0f entre 50 e 100, %.0f acima de 100!", ate50, ate100, mais100);
    return 0;
}