#include <stdio.h>

int main(){
    int t;
    printf("please entre l'etat de l'eau en Celsius:");
    scanf("%d",&t);

    if (t<0)
        printf("Solide (glace)");
    else if (t>=0 && t<100)
        printf("Liquide(eau)");
    else
        printf("Gaz(vapeur)");
    
    return 0;
}