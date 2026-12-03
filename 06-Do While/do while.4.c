#include<stdio.h>
int main(){
    int n,sum=0;
    printf("Expected output:\n");
    do{
       printf("Input an integer(enter negative number to stop):");
       scanf("%d",&n);
       if(n>0){
        sum+=n;
       }
       else if(n<0){
        break;
       }

    }
    while(1);
    printf("sum of entered numbers: %d",sum);
return 0;
}
