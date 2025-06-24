#include <stdio.h>

int main()
{
    int hI, mI, hF, mF;
    int tempF;
    int horaJ;
    int minutoJ;
    scanf("%d %d %d %d", &hI, &mI, &hF, &mF);

    if(hI==hF && mI==mF){
        horaJ=24;
        minutoJ=0;
        printf("O JOGO DUROU %d HORA(S) E %d MINUTO(S)\n", horaJ, minutoJ);
    } else {
/*        minutoJ=mI-mF;
        printf("%d\n", minutoJ);
        horaJ=hI-hF;
        printf("%d\n", horaJ);
        if (minutoJ<0) {
            minutoJ*=-1;
        }
        if (horaJ<0) {
            horaJ*=-1;
        }

        if(minutoJ>=60){
        
        }
*/
        tempF=(hI*60+mI)-(hF*60+mF);
        if(tempF<0){
            tempF*=-1;
        }
        horaJ=(tempF/60);
        if (horaJ<0) {
            horaJ*=-1;
        }
        minutoJ=(horaJ*60)-tempF;
        if(minutoJ<0){
            minutoJ*=-1;
        }
        printf("O JOGO DUROU %d HORA(S) E %d MINUTO(S)\n", horaJ, minutoJ);
    }
    return 0;
}