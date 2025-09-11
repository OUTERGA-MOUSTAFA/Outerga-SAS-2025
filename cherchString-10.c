#include <stdio.h>
#include <stdlib.h>
#include <string.h>
int main()
{
    char word[12]={"Hello word"};
    char caracter;
    printf("Entre un caracter pour cherche: ");
    caracter=getchar();

    int indice = strcspn(word,(char[]){caracter,'\0'});

        if (indice<strlen(word))
        {
            printf("ton %c caracter trouvé dans l'indice est: %d de string %s ",caracter,indice+1,word);
        }else
            printf("no trouve pas");   
    
    
    return 0;
}