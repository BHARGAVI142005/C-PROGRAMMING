#include<stdio.h>
int main(){
    int n,count=0,ld;
    printf("Input a number:");
    scanf("%d",&n);
    do{

        if(n>0){
            n=n/10;
            count++;
            }
        else if(n==0){
            count=1;
        }
        else if(n<0){
            n=n/10;
            count++;
        }
        }
    while(n!=0);

    printf("%d",count);

return 0;
}
