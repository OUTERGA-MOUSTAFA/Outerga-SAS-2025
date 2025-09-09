#include <stdio.h>
int main(){

    int Tab1[8]={67,9,0,5,33,78,45,16},i;
    int Tab2[8]={};
   
    
    for ( i = 0; i < 8; i++)
    {
        Tab2[i] = Tab1[i];
    }
   
    // affichage de tableau avant copier
    for ( i = 0; i < 8; i++)
    {
        printf("%d ",Tab2[i]);
    }
    printf("\n");
 // affichage de tableau apre Copier
    for ( i = 0; i < 8; i++)
    {
        printf("%d ",Tab2[i]);
    } 

    return 0;
}