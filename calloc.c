#include <stdlib.h>
#include <stdio.h>
#include <string.h>
struct Etudiant
{
    char nom[20];
    float note;
};


int main(){
    struct Etudiant eleve;
    int locationMemory = 0;
    printf("Entre nombre des employeurs: ");
    scanf("%d",&locationMemory);
    char *name = calloc(locationMemory,sizeof(char));
    name = &eleve.nom;
    float *pointer = calloc(locationMemory,sizeof(float));
    pointer = &eleve.note;

   for (int i = 0; i < locationMemory; i++)
    {
        printf("Entre Nom d'eleve %d: ",i+1);
        scanf("%s",name[i]);
        getchar();
        printf("/nEntre note d'eleve %d: ",i+1);
        scanf("%f",&pointer[i]);
        getchar();
    }
    
    for (int i = 0; i < locationMemory; i++)
    {
         printf("Nom/t/t/tSalaire");
        printf("%.2f/t/t/t %s",name[i],pointer[i]);
    }
    
    free(name);
    free(pointer);
    printf("%f",pointer);
    return 0;
}
