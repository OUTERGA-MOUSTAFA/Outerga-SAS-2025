#include <stdio.h>
int main(){
    float   a, b, c, moyenne;
    printf("entre Nombre 1 ==> coefficient 2:");
    scanf("%f",&a);
    printf("entre Nombre 2 ==> coefficient 3:");
    scanf("%f",&b);
    printf("entre Nombre 2 ==> coefficient 5:");
    scanf("%f",&c);
    moyenne = (a*2 + b*3 + c*5) / (2+3+5);
    printf("Moyenne de %.2f, %.2f et%.2f est: %.2f \n", a, b,c,moyenne);
    return 0;
}