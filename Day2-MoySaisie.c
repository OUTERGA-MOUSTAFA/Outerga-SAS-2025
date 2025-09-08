#include <stdio.h>

int main(){
    int l,Moy,i=0, notes; 
    do{
        printf("entre 0 pour sortie");
        printf("ou bien entre La note:");
        scanf("%d",&l);
        i++;
        notes += l;
    }while (l!=0)
    Moy = notes/i;
    printf("Moyenne des notes entre est: %d",Moy);

    return 0;
}