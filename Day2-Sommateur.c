#include <stdio.h>

int main(){
    int i,l;
    printf("entre un nombre:");
    scanf("%d",&l);

    for ( i = 1; i <= l; i++)
    {
        res = i * (i+1)/2;
        printf("Soumateur de %d est %d",i,res);  
    }
    
    return 0;
}