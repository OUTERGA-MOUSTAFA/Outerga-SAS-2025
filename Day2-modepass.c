#include <stdio.h>
#include <math.h>
#include <time.h>

int main(){
    int l; 
    char pass[]={"AZERTYUIOPQSDFGHJKLMWXCVBNazertyuiopmlkjhgfdsqwxcvbn0123456789"};
    int taille = sizeof(pass)-1;
    printf("entre la langeur de Mode pass: ");
    scanf("%d",&l);
    char newpass[l];
    if (l>0)
    {

       for (int i = 0; i < l-1; i++)
       {
        newpass[i] = pass[rand()% taille];
       }
       
    }else{
        printf("rien a genery!");
    }
    
   // pass = rand('A'-'Z','a'-'z',0 - 9)\l;
    printf(" password genery: %s",newpass);
    
    return 0;
}