#include <stdio.h>

 void Fabonicci(int b){
    int res = 0;
    int nbr1 = 0,nbr2 =0;
        if (b == 0){

            res =nbr1 + nbr2;
            nbr2 ++;
            printf(" %d", res);

        }else if(b == 1)
        {
            res = nbr2 + nbr1;
            nbr1 ++;
            printf(" %d", res);
            
        }else{
            
            for (int i = 0; i < b; i++){
                if (i==0){
                res =nbr1 + nbr2;
                printf(" %d", res);
                nbr2++;
                }else if (i==1)
                {
                res = nbr2 + nbr1;
                printf(" %d", res);
                nbr1++;
                }else{
                    
                printf(" %d", res);
                res = nbr1 + nbr2;
                nbr1 =nbr2;
                nbr2 = res; 
                }
            }
    } 
 }
int main(){

    int x;
    printf("entre la valeur Un de Fabonicci: ");
    scanf("%d",&x);
    Fabonicci(x);

    return 0;
}