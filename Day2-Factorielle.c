#include <stdio.h>

int main(){
    int i,l,j,res=1 ;
    printf("entre un nomber:");
    scanf("%d",&l);

    if (l>0)
    {
        for ( i = 1; i <= l; i++)
        {
            res = res*i
        }
        prinf("%d! est : %d",l,res);
    }else if (l==0)
    {
        printf("%d! est : 0",l);
    }
    
    
    
    
    return 0;
}