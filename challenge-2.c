#include <stdio.h>
int main(){

        float K, C;
        printf("please entre temperature on degres celsius:");
        scanf("%f",&C);
        K = C+273.15;
        printf("%f celsius on Kelvin is: %.2f",C,K);
        

    return 0;
}