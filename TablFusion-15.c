#include <stdio.h>
int main(){

    int Tableau[]={67,9,0,5,33,78,45,16}, s1;
    int tab[]={48,25,154,36,69,0,49,33,9,12,45,91},s2;
    s1 = sizeof(Tableau)-1;
    s2 = sizeof(tab)-1;
    int TabGlobal[s1 + s2];
    // affichage de tableau avant 1er tableau
    for (int  i = 0; i < s1; i++)
    {
        printf("%d ",Tableau[i]);
    }
    printf("\n");
    // affichage de tableau avant 2eme tableau
    for (int  i = 0; i < s2; i++)
    {
        printf("%d ",tab[i]);
    }
    printf("\n");
    
// etectier 1er tab
    for ( int i = 0; i <s1; i++)
    {
           
        TabGlobal[i] = Tableau[i];
    }

// efectier 2eme tab
    for ( int i = s1; i < s1+s2; i++)
    {
        TabGlobal[i] = tab[i];
    } 
    printf("\n");
       // affichage de tableau global
    for ( int i = 0; i < s1+s2; i++)
    {
        printf("%d ",TabGlobal[i]);
    }  
    return 0;
}