#include <stdio.h>

int main(){
    int i,l;
    printf("entre un nombre:");
    scanf("%d",&l);

    for ( i = 1; i <= l; i++)
    {
        if (i % 2 == 0)
            continue;
        else
            printf("%d",i);
       
            
    }
    
    return 0;
}