#include <stdio.h>

 void maxumim(int a, int b){
    
    if (a>b)
        printf("le maxumim est: %d",a);
    else
        printf("Le maxumim est : %d",b);
 }
int main(){

    int x,y;
    printf("entre la valeur de X: ");
    scanf("%d",&x);
    printf("entre la valeur de Y: ");
    scanf("%d",&y);
    maxumim(x,y);

    return 0;
}