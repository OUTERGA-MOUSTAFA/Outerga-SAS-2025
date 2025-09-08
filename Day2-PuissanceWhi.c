#include <stdio.h>

int main(){
    int base,puissance, resulta =1,i;
    printf("entre la base:");
    scanf("%d",&base);
    printf("entre la puissance:");
    scanf("%d",&puissance);
    //whille
    while (puissance>i){
        if (puissance==0 && base ==0){
            printf("%d puissance %d est: 1/n",base,puissance);
            break;
        }else if (puissance == 0)
             printf("%d puissance %d est: 0/n",base,puissance);
        
        resulta *=base;
        i++;
    }
    // for-------------------------------------------------------------------
    for ( i = 0; i < puissance; i++){

        if (puissance==0 && base ==0){
            printf("%d puissance %d est: 1/n",base,puissance);
            break;
        }else if (puissance == 0)
             printf("%d puissance %d est: 0/n",base,puissance);
                resulta*=base;
    }
    
    
    printf("%d puissance %d est: %d",base,puissance,resulta);
    
    return 0;
}