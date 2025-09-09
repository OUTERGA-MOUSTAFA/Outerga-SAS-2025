#include <stdio.h>
int main(){

    int Tab1[]={67,9,0,5,33,78,45},i=0, bag, indice = -1;
   int taille = sizeof(Tab1) / sizeof(Tab1[0]);
   for ( i = 0; i < taille; i++)
       printf("%d ",Tab1[i]);
    printf("\nentre la valeur vous voulez modifer: ");
    scanf("%d ",&bag);
    
    for ( i = 0; i < taille; i++){
        if (bag == Tab1[i])
            indice =i;  
    }
    
    if (indice == -1)
        printf("%d Ne trouve pas! ",bag);
    else{
        printf("entre nouvelle valleur: ");
        scanf("%d",&bag);
        Tab1[indice]=bag;
    }
    for ( i = 0; i < taille; i++)
       printf("%d ",Tab1[i]);
    return 0;
}