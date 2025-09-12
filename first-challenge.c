#include <stdio.h>
#include <stdlib.h>
#include <string.h>
struct Personne{
    char nom[20];
    char prenom[20];
    int age;
};
struct Personne employer;

int main(){

    printf("entre ton nom: ");
    fgets(employer.nom,strlen(employer.nom),stdin);
    printf("entre ton nom: ");
    fgets(employer.prenom,strlen(employer.prenom),stdin);
    printf("entre ton nom: ");
    fgets(employer.age,strlen(employer.age),stdin);

    printf("Nom: %s\nPrenom: %s\nage: %d",employer.nom,employer.prenom,employer.age);
    return 0;
}