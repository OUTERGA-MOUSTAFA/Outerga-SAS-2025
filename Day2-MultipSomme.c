#include <stdio.h>

int main(){
    int somme,i = 1, multi,x;
    
    printf("Entre un nombre:");
    scanf("%d",&x);
    while (i!=10)
    {
        multi = i * x;
        printf("%d x %d = %d",x, i, multi);
        somme += multi;
        i++;
    }
    
    printf("Somme total: %d",somme);

    return 0;
}