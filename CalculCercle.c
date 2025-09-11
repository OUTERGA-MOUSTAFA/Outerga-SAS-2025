#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <math.h>

struct Cercle
{
    float rayon;
};
float calcule_cercle(float x){
    return x*3.1415;
}

int main(){
    struct Cercle cercle;
    printf("Entre le rayon de cercle on cm: ");
    scanf("%f",&cercle.rayon);
    getchar();

    printf("Le surface de Cercle est : %.2f",calcule_cercle(cercle.rayon));

    
    return 0;
}