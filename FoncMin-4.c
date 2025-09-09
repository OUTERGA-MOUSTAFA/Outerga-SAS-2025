#include <stdio.h>

 void minumim(int a, int b){
    
    if (a<b)
        printf("le mimumim est: %d",a);
    else
        printf("Le minumim est : %d",b);
 }
int main(){

    int x,y;
    printf("entre la valeur de X: ");
    scanf("%d",&x);
    printf("entre la valeur de Y: ");
    scanf("%d",&y);
    minumim(x,y);

    return 0;
}