#include <string.h>
#include <stdio.h>
struct Personne {
    char name[20];
    char lastname[20];
    int age;
};

int main(){
    int x;
    struct Personne per1[10];
    printf("entre nombre des personnes:");
    scanf("%d",&x);
    getchar();
    for (int i = 0; i < x; i++)
    {
        printf("Entre le Nome: ");
        fgets(per1[i].name,sizeof(per1[i].name),stdin);
        per1[i].name[strcspn(per1[i].name,"\n")] = '\0';

        printf("Entre le Prenome: ");
        fgets(per1[i].lastname,sizeof(per1[i].lastname),stdin);
        per1[i].lastname[strcspn(per1[i].lastname,"\n")] = '\0';
        
        printf("Entre le age: ");
        scanf("%d",&per1[i].age);
        getchar();
        printf("\n");
    }

    for (int i = 0; i < x; i++)
    {
        printf("Nom: %s \tPrenom:%s\tAge: %d",per1[i].name,per1[i].lastname,per1[i].age);
        printf("\n");
    }
    


    
    return 0;
}