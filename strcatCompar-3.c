#include <stdio.h>
#include <string.h>

int main(){
    char tab1[2]={"Mr"};
    char name[20]={" Amine!"};
    
    char catination[254];
    catination[strcspn(catination, "\n")] = '\0';

    printf("entre ton nome:");
    fgets(catination,254,stdin);
    printf("%s ",strcat(tab1,catination));
    printf("welcome %s",strcat(tab1,name));

    return 0;
}