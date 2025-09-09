#include <stdio.h>

 long long Factoriel(int b){
    long long res = 1;
    for (int i = 1; i <= b; i++)
    {
        if (b == 0)
            res =0;
        else
            res *=i; 
    }
    return res;
 }
int main(){

    int x;
     
    printf("entre la valeur de Factorielle: ");
    scanf("%d",&x);

    long long y = Factoriel(x);

    printf("Le Facterielle de !%d est : %llu",x, y);
    
    return 0;
}