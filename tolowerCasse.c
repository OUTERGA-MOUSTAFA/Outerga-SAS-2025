#include <stdio.h>
#include <string.h>
#include <ctype.h>
int main(){
    char tab1[40];

    printf("entre ton nome:");
    fgets(tab1,strlen(tab1),stdin);
    for (int i = 0; i < strlen(tab1); i++)
    {
        tab1[i]=tolower(tab1[i]);
    }
    
    printf("welcome %s",tolower(tab1));

    return 0;
}