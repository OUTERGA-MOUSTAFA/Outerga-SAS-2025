#include <stdio.h>
int main(){

    int Tableau[8]={67,9,0,5,33,78,45,16},i, min;
    
    min = Tableau[0];
    for ( i = 1; i <8; i++)
    {
        if (min >Tableau[i])        
            min = Tableau[i];
    }
    for ( i = 0; i < 8; i++)
    {
        printf("%d ",Tableau[i]);
    }
    //Affichage la max
    printf("\nle minimum est: %d",min);   
    return 0;
}