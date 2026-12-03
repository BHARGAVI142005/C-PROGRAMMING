#include<stdio.h>
int main(){
    int n,sum=0,count=0;
    float avg;
    printf("Expected output:\n");
    do{
    printf("Input a number:");
    if (scanf("%d",&n)!=1){
        break;
    }
    else{
        sum+=n;
        count++;
        }
    }

    while(1);
    avg=(float)sum/count;
     printf("sum:%f",avg);
return 0;
}
