#include <stdio.h>
#include <stdlib.h>
#include <string.h>

struct Produit
{
    char nom[254];
    float prix;
    int quantite;
};

int main(){
    struct  Produit prod[3]={
        {"Dulceani",2500.54,240},
        {"Pile",1000.67,100},
        {"chencla",1800.39,600}
    };
    
    printf("\n\t\t\tBonjeur! bien venir ou notre Supermarket.\n");
    printf("\n\t\t\tNotre produits \n\tNom: \t\t\tPrix:\t\t\tQuantite: ");
    for (int i = 0; i < 3; i++)
    {
         printf("\n\t%s\t\t\t%.2f\t\t\t%d",prod[i].nom,prod[i].prix,prod[i].quantite);
    }
    

    return 0;
}