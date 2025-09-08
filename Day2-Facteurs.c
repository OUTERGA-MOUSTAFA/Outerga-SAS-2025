#include <stdio.h>

int main(){
    int i,l,j,res ;
    printf("entre un nomber:");
    scanf("%d",&l);

    for ( i = 1; i <= l; i++)
    {
        for ( j = 1; j <= l; j++)
        {
            res = i *j;
            if (res ==l){
                printf(" %d, %d",i,j);
            }                
        }          
    }
    
    return 0;
}