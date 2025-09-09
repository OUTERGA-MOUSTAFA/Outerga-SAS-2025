#include <stdio.h>
#include <stdbool.h>
bool est_pair(int nombre){
    
    if (nombre %2 ==0)
        return true; 
    else
        return false;    
 }
int main(){

    int paire;

    printf("Saise un nombre: ");
    scanf("%d",&paire);

    bool p = est_pair(paire);
    if ( p== true)
        printf("%d est nombre: paire",paire);
    else
        printf("%d est nombre : impaire",paire);
    return 0;
}