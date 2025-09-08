#include <stdio.h>

int main(){
    int nbrs[]={12,3,4,9,6,2,8,1,58},cub; 
    
    for (int i = 0; i < 8; i++)
    {
       printf(" %d",nbrs[i]);
    }
    
    for ( int i = 1; i <9; i++)
    {
        for(int j=1;j < 9;j++){
            if(nbrs[j]< nbrs[j-1]){
                cub = nbrs[j-1];
                nbrs[j-1] = nbrs[j];
                nbrs[j] = cub;
            }else
                continue; 
        }
        printf(" %d",nbrs[i]);
    }
    
    
    

    return 0;
}