#include <stdio.h>
#include <string.h>
int main()
{
    char students[5][40]={"Esmaille","here-6","here__7","here___8"};
    size_t taille = strlen(students[2]);
    printf("la taille de table student est: %d",taille);
    int i=0;
    while (strlen(students[i])!='\0')
    {
        taille+=strlen(students[i]);
        i++;
    }
    i--;
    printf("la taille de table student est: %d",taille);
    char name[1][40];
    printf("Entre ton nome: ");
    fgets(name,strlen(name),stdin);
    return 0;
}