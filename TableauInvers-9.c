#include <stdio.h>
int main(){

    int Tab1[8]={67,9,0,5,33,78,45},i, bag, taille;
   
    // affichage de tableau avant Inverse
    for ( i = 0; i < 7; i++)
    {
        printf("%d ",Tab1[i]);
    }
        taille = 7/2;
    
        
    if (taille%2==0)
    {
        for ( i = 0; i < taille/2;i){
        bag = Tab1[i];
        Tab1[i] = Tab1[taille-i];
        Tab1[taille-i] = bag;
        i++;
        }
    }else if (taille%2!=0)
    {
        for ( i = 0; i < (taille/2)-1;i){
        bag = Tab1[i];
        Tab1[i] = Tab1[taille-i];
        Tab1[taille-i] = bag;
        i++;
        }
    }
   
    
    printf("\n");
 // affichage de tableau apre Inverse
    for ( i = 0; i < 7; i++)
    {
        printf("%d ",Tab1[i]);
    } 

    return 0;
}