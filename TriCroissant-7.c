#include <stdio.h>
int main(){

    int Tableau[8]={67,9,0,5,33,78,45,16},i,j,max, bag;
    int tab[8]={};
    // affichage de tableau avant tri Selection
    for ( i = 0; i < 8; i++)
    {
        printf("%d ",Tableau[i]);
    }
    printf("\n");
    /*------------------Tri--------------------*/
    for ( i = 0; i <7; i++)
    {
           
        tab[7-i] = Tableau[i];
    }

    // affichage de tableau apre Tri
    for ( i = 0; i < 8; i++)
    {
        printf("%d ",tab[i]);
    } 

    return 0;
}