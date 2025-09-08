#include <stdio.h>

int main(){
    int i,l,T[5]={}, milleu,min, max;
   
    for ( i = 1; i <= 5; i++)
    {
        printf("Nombre %d:",i);
        scanf("%d",&T[i]);
    }
     printf("entre un nombre rechercher:");
    scanf("%d",&l);
    min = T[0];
    max = T[4];
    milleu = (min - max)/2;
    while (min <= max)
     {
        if(l >= T[milleu]){
            min = milleu;
            milleu = ((min + max )/2)*i ;
            return milleu;
        }else if(l< T[milleu]){

            max = milleu - 1 ;
            milleu = (min + max )/2;
            return milleu;
        }else
            return 1;
        i = i + 2;
    }
    if (l == milleu)
    {
        printf("%d est exist!",milleu);
    }else if (l == 1)
    {
        printf("votre nombre ne trouve pas!\n");
    }else
        printf("Erreur de entre varaible!");
    
        
    
    return 0;
}