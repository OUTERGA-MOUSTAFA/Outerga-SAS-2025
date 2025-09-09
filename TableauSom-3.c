#include <stdio.h>
int main(){

    int Tableau[8]={},i, somme =0;
    
    //Saiser les element
    for ( i = 0; i <8; i++)
    {
        printf("entre l'element %d : ",i+1);
        scanf("%d",&Tableau[i]);

        // calcule cumilatif
        somme = somme + Tableau[i];
    }
    //Affichage la somme
    printf("%d",somme);   
    return 0;
}