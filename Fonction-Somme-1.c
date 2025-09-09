#include <stdio.h>

 int somme(int a, int b){
    int res = a + b;
    return res;
 }
int main(){

    int x,y;
    printf("entre la valeur de X: ");
    scanf("%d",&x);
    printf("entre la valeur de Y: ");
    scanf("%d",&y);
    printf("la somme de %d et %d est: %d",x,y,somme(x,y));

    return 0;
}