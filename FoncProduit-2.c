#include <stdio.h>

 int produit(int a, int b){
    int res = a * b;
    return res;
 }
int main(){

    int x,y;
    printf("entre la valeur de X: ");
    scanf("%d",&x);
    printf("entre la valeur de Y: ");
    scanf("%d",&y);
    printf("la multiplication de %d et %d est: %d",x,y,produit(x,y));

    return 0;
}