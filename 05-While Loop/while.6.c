#include<stdio.h>
int main(){
    int i=1,n,fact=1;
    printf("Input a positive integer:");
    scanf("%d",&n);
    if(n<0){
        printf("Error:Input enter a non-negative integer ");
    }
    else{
        while(i<=n){
        fact*=i;
        i++;
    }
    printf("Factorial:%d",fact);


    }

return 0;
}
