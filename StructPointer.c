#include <stdio.h>
#include <stdlib.h>
#include <string.h>

struct Point
{
    int x;
    int y;
};

int main(){
    struct Point p;
    p.x = 12;
    p.y = 4;
    int *X = &p.x;
    int *Y = &p.y;

    printf("Befor changes:\nx: %d\ny: %d\n",p.x, p.y);

    printf("Entre la position de x:");
    scanf("%d",&*X);
    getchar();

    printf("entre la position y:");
    scanf("%d",&*Y);
    getchar();
    
    printf("After changes:\nx: %d\ny: %d", p.x, p.y);
    return 0;
}