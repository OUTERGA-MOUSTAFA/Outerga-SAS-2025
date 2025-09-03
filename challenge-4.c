#include <stdio.h>

int main(){
    float kmH, ms;
    printf("please entre la vitesse on Km/h:");
    scanf("%f",&kmH);
    printf("%.2fKm/h est %.2f m/s",kmH,kmH*0.27778);
    return 0;
}