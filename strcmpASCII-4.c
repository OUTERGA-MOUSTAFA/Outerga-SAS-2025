#include <stdio.h>
#include <stdlib.h>
#include <string.h>
int main()
{
    char students[5][20]={"Moustafa"};
    char name[20];

    
    int i=4;
    while (i>0)
    {
        printf("Entre un nom: ");
        fgets(name,20,stdin);
        name[strcspn(name, "\n")] = '\0';
        // strcmp compare code ascii if letters and numbers ...
        if (strcmp(students[0],name)==0)
        {
            printf("congrats! it is %s",name);
            break;
        }else{
            i--;
        }
      
        
    }
    return 0;
}