#include <stdio.h>
#include <string.h>

void inverser_chaine(char str[]){
    char res;
    int fin = 0, debut = 0;
    while (str[fin]!='\0')
    {
        fin++;
    }
    fin--;
    

    while (debut< fin)
    {
        res = str[debut];
            str[debut] = str[fin];
            str[fin] = res;
            debut++;
            fin--; 
    }
 }
int main(){

    char std[100];
    printf("entre des string pour inverse: ");
    scanf("%s",&std);
    printf("Tableau avant inverse: % s\n",std);

    inverser_chaine(std);

    printf("\nTableau Apre l'inverse :");
    printf("\n%s",std);
    return 0;
}