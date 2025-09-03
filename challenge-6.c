#include <stdio.h>
int main(){
    float   val1, val2;
    printf("entre Nombre 1:");
    scanf("%f",&val1);
    printf("entre Nombre 2:");
    scanf("%f",&val2);
    printf("Addition de %.2f et %.2f est: %.2f \n", val1, val2,val1+val2);
    printf("Soustraction de %.2f et %.2f est: %.2f\n", val1, val2,val1-val2);
    printf("Multiplication de %.2f et %.2f est: %.2f\n", val1, val2,val1*val2);
    if (val1>=val2)
        printf("Division de %.2f et %.2f est: %.2f\n", val1, val2,val1/val2);
    else
    printf("Division de %.2f et %.2f est: %.2f", val2, val1,val2/val1);
    return 0;
}