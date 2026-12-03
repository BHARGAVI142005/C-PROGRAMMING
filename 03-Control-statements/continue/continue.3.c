#include<stdio.h>
int main(){
    int n,i;
    unsigned long long a=0;
    for(i=0;i<10;i++){
        printf("Enter the number:");
        scanf("%d",&n);
        if(n<0){
            continue;}
        if(n<10){
            a=(a*10)+n;}
        else if(n<100){
            a=(a*100)+n;
        }

    }
    printf(" %llu ",a);
return 0;
}
