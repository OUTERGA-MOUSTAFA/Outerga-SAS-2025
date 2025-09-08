#include <stdio.h>

int main(){
    int i,l,j,s;
    printf("entre le nombre des etoils:");
    scanf("%d",&l);

    for ( i = 1; i <=  l; i++)
    {
         for ( s = l; s >= i-1; s--)
        {
            printf(" ");
        }
        for ( j = 0; j < (i*2)-1; j++)
        {
            printf("*");
        }
        printf("\n");
            
    }
    
    return 0;
}