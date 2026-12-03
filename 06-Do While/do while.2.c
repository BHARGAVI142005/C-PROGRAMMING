#include<stdio.h>
int main(){
    int n,sum=0;
    do{
        printf("Input a number(enter 0 to stop):");
        scanf("%d",&n);

        if(n==0){
            break;
        }
        else if(n>0){
           sum+=n;
        }
        else if(n<0){
            printf("Negative integer are not considered. Ignored\n");
            continue;
        }
    }

    while(1);
    printf("Sum of positive integer:%d",sum);
return 0;
}
