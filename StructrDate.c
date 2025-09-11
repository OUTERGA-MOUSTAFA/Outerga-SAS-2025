#include <stdio.h>
#include <stdlib.h>
#include <string.h>

struct Date
{
    int day;
    int month;
    int year;
};

void DateAujourdhui(int d,int m,int y){

    printf("Date d'aujourd'hui: %02d/%02d/%d",d,m,y);
}
int main(){

   struct  Date date;
   date.day =11;date.month = 9;date.year = 2025;
   int *jour = &date.day;
   int *mois =&date.month;
   int *annee = &date.year;
    
    DateAujourdhui(date.day,date.month,date.year);
    printf("\nEntre le jour: ");
    scanf("%d",&jour);
    printf("Entre le mois: ");
    scanf("%d",&mois);
    printf("Entre l'annee: ");
    scanf("%d",&annee);
   printf("Date modifier ==> ");
   DateAujourdhui(jour,mois,annee);
    return 0;
}