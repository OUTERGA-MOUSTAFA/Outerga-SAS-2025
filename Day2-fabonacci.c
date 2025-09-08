#include <stdio.h>

int main(){
    int i,l,nbr1 = 0, nbr2 = 0, res;
    printf("entre un nombre:");
    scanf("%d",&l);
    res = nbr1;
    for ( i = 0; i < l; i++)
    {
        if (i==0)
        {
            nbr2++;
        }else if (i == 1)
        {
            nbr1=0;
            nbr2=1;
        }      
        
            printf(" %d",res);
            res = nbr1 + nbr2;
            nbr1 = nbr2;
            nbr2 = res;  
        
        }
        
        
    
    return 0;
}