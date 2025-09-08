#include <stdio.h>

int main(){
    int i, l, count=0,res = 1, d = 10;
    printf("entre un nombre:");
    scanf("%d",&l);
    
    
    while (res != 0)
    {
        count ++;
        res = l / 10;
        
    }
    
    for ( i = 1; i <= count; i++)
    {
        s = l % d;
        l = l/d;
        printf("%d",s);
       
            
    }
    
    return 0;
}