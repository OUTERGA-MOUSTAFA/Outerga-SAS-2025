#include <stdio.h>
#include <stdlib.h>
#include <string.h>

struct Rectangle
{
    float longueur;
    float lageur;
};
float calcule_Rectangle(float x, float y){
    return x *y;
}

int main(){
    struct Rectangle rectangle;
    printf("Entre la longueur de rectangle on cm:");
    scanf("%f",&rectangle.longueur);
    getchar();

    printf("entre la largueur de rectangle on cm:");
    scanf("%f",&rectangle.lageur);
    getchar();
    printf("la surface de rectangle est :%.3f cm*2",calcule_Rectangle(rectangle.longueur,rectangle.lageur));
    return 0;
}