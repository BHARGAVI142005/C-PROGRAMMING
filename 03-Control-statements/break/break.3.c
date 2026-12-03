#include<stdio.h>
int main(){
    int n,sum=0;
    for(n=0;n<10;n++){
        sum+=n;
        printf(" %d",n);
        if(sum>30){
            break;
        }
    }

    printf("\nsum of natural numbers: %d",sum);
return 0;
}
