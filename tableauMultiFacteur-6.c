#include <stdio.h>
int main(){

    int Tableau[8]={67,9,0,5,33,78,45,16},i, multi;
    printf("Entre votre facteur: ");
    scanf("%d",&multi);
    // affichage de tableau avant multiplication
    for ( i = 0; i < 8; i++)
    {
        printf("%d ",Tableau[i]);
    }
    printf("\n");

    for ( i = 0; i <8; i++)
    {      
            Tableau[i] = Tableau[i] * multi;
    }
    // affichage de tableau apre multiplication
    for ( i = 0; i < 8; i++)
    {
        printf("%d ",Tableau[i]);
    }  
    return 0;
}