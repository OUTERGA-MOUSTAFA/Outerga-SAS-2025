#include <stdio.h>
#include <stdlib.h>
int main(){

    int i,taille,nbr;

    printf("donner la taille de tableau: ");
    scanf("%d",&taille);

    // affecter la taille demander
    int *Tableau = (int *)malloc(taille * sizeof(int));
    
    //Saiser les element
    for ( i = 0; i <= taille-1; i++)
    {
        printf("entre l'element %d : ",i+1);
        scanf("%d",&nbr);
        Tableau[i]=nbr;
    }
    //Affichage tableau
    for ( i = 0; i <= taille-1; i++)
    {
        printf(" %d",Tableau[i]);
    }
    
    return 0;
}