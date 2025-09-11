#include <stdio.h>
#include <stdlib.h>
#include <string.h>

struct Livre
{
    char titlle[60];
    char autheur[30];
    int annee;
};

struct Livre creation(){
    struct Livre livre;
    
    printf("pour crée un livre\nEntre le titre de livre: ");
    getchar();
    fgets(livre.titlle,sizeof(livre.titlle),stdin);
    livre.titlle[strcspn(livre.titlle,"\n")] = '\0';

    printf("Entre autheur de livre: ");
    fgets(livre.autheur,sizeof(livre.autheur),stdin);
    livre.autheur[strcspn(livre.autheur,"\n")] = '\0';

    printf("Entre annee de livre: ");
    scanf("%d",&livre.annee);
    getchar();
    return livre;
}

int main(){

    int num;
    printf("Bonjeur! bien venier ou notre bibliotique.\n");
    printf("creation entre 1\tpour sortie entre ");
    printf("\nEntre :");
    scanf("%d",&num);
    if (num == 1)
    {
        struct Livre livre= creation();
        printf("Titlle: %s\nAutheur: %s\nAnnee: %d",livre.titlle,livre.autheur,livre.annee);
    }else{
        printf("Merci");
        exit(0);
    }
    


    
    return 0;
}