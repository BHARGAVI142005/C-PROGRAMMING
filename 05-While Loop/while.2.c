#include<stdio.h>
int main(){
    int i,n,sum=0;
    printf("Input integers(enter 0 to stop):\n");
    while(1){
        printf("Input number:");
        scanf("%d",&n);
        if(n==0){
            break;
        }
        if(n>0){
            sum+=n;
        }


    }
     printf("sum of positive numbers:%d",sum);
return 0;
}
