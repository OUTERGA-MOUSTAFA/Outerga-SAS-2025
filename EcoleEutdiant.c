#include <string.h>
#include <stdio.h>

typedef struct {
    float math;
    float arab;
    float economie;
}Notes;

struct Etudiant {
    char nome[20];
    char prenom[20];
    float Notes[3];
};


int main(){
    
    struct Etudiant eleve;
    strcpy(eleve.nome,"El alaoui");
    strcpy(eleve.prenom ,"mohamed");
    eleve.Notes[0]=12.05;
    eleve.Notes[1]=17.85;
    eleve.Notes[2]=14.59;

    printf("Nom: %s\n",eleve.nome);
    printf("Prenom: %s\n",eleve.prenom);
    printf("Note Math: %.2f\n",eleve.Notes[0]);
    printf("Note Arab: %.2f\n",eleve.Notes[1]);
    printf("Note Economie: %.2f",eleve.Notes[2]);
    
    return 0;
}