#include <stdlib.h>
#include <stdio.h>
#include <string.h>
struct Employer
{
    char nom[20];
    float salaire;
};


int main(){
    struct Employer emp;
    int locationMemory = 0;
    printf("Entre nombre des employeurs: ");
    scanf("%d",&locationMemory);
    char *name = malloc(locationMemory*sizeof(char));
    name = &emp.nom;
    float *pointer = malloc(locationMemory*sizeof(float));
    pointer = &emp.salaire;

   for (int i = 0; i < locationMemory; i++)
    {
        printf("Entre Nom d'employeur %d: ",i+1);
        scanf("%s",name[i]);
        getchar();
        printf("/nEntre salaire d'employeur %d: ",i+1);
        scanf(" %f",&pointer[i]);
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
