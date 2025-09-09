#include <stdio.h>
int main(){

    int Tab1[8]={67,9,0,36,33,78,45,6},i;
    

    for ( i = 0; i < 8; i++)
    {
        if (Tab1[i]%2!=0)
        {
             printf("Tableau[%d] de l'indice %d est Impaire!\n",Tab1[i],i);
        }
        
    }
    
    return 0;
}