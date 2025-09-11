#include <stdio.h>
#include <string.h>
int main(){
    char x[100];
    printf("entre un nomber:");
    fgets(x,100,stdin);
    printf("%s\n",x);
    return 0;
}