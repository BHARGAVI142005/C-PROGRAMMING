#include<stdio.h>
int main(){
    int n,ld,fd,sum=0;
    printf("Input a positive number:\n");
    scanf("%d",&n);
    do{
       ld=n%10;
       sum=sum+ld*ld;
       n=n/10;

    }
    while(n>0);
    printf("Sum of square of each digit is %d",sum);
return 0;
}
