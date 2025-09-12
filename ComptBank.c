#include <string.h>
#include <stdio.h>

struct Compte {
    char name[20];
    char lastname[20];
    int age;
};


float modifierMontant(float s){
        float resulta = 0;
        resulta += s;
        return resulta ;
}
int main(){
    struct Compte compte;
    float mant;
    compte.sold = 1000.50;
    printf("sold avant : %.2f DH\n",compte.sold);
    printf("Bonjour dans omniya bank");
    printf("\nEntre la montant: ");
    scanf("%f",&compte.sold);
    mant = modifierMontant(compte.sold);
    printf("sold est : %.2f DH",mant);
    return 0;
}
