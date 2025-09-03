#include <stdio.h>

int main(){
    char nom[20],prenom[20],email[50];
    int age,sexe;
    printf("s'il vous plais entre votre Nom :");
    scanf("%s",&nom);
    printf("s'il vous plais entre votre Prenom :");
    scanf("%s",&prenom);
    printf("s'il vous plais entre votre Age :","");
    scanf("%d",&age);
    printf("s'il vous plais entre votre Sexe:\n");
    printf(" 1 pour Homme\n");
    printf(" 2 pour Femme\n");
    scanf("%d",&sexe);
    printf("s'il vous plais entre votre Adresse email :","\n");
    scanf("%s",&email);

    printf("Nom: %s \n",nom);
    printf("Prenom: %s\n",prenom);
    if (age<= 0)
    {
        printf("Age pas correct\n");
    }else
        printf("Age: %d\n",age);

    switch (sexe)
    {
        case 1:
            printf("Sexe: Homme\n");
            break;
        case 2:
            printf("Sexe: Femme\n");
            break;
        
        default:
            printf("Erreur\n");
            break;
    } 
    
    
    printf("\nAdresse email: %s",email);
    return 0;
}