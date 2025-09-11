#include <stdio.h>
#include <stdlib.h>
#include <string.h>
int main()
{
    

    char word[20];

    printf("Entre un chaine caracters: ");
    fgets(word, 20, stdin);

    word[strcspn(word, "\n")] = '\0';

    int length = strlen(word);
    printf("befor for: %s\n",word);
    char x;
    for (int i = 0; i < (length-1)-i; i++)
    {
        x = word[i];
        word[i] = word[(length-i)-1];
        word[(length-i)-1] = x;
    }
    printf("after for: %s",word);
    
    
    
    return 0;
}