#include <stdio.h>
int main(){
    
    float val;
    printf("please entre la distance on Km:");
    scanf("%f",&val);
    printf("%.2f on yards est %.2f yard",val,val*1093.61);
    return 0;
}