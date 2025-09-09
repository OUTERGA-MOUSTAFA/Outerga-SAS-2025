#include <stdio.h>
int main(){

    int Tab1[7]={67,9,0,5,33,78,45},i=0, bag, indice =0;
   printf("entre la valeur rechercher: ");
   scanf("%d ",&bag);

    for ( i = 0; i < 7; i++){
        if (bag == Tab1[i])
            indice =i;  
    }
    
    if (indice == -1)
        printf("%d n'exist pas!",bag);
    else{
        printf("\n%d exist a la position %d",Tab1[indice],indice);
    }

    return 0;
}