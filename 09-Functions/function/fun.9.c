// armstrong and perfect number
#include<stdio.h>
int isArmstrong(int n){
int og,digit,sum=0;
og=n;
while(n>0){
    digit=n%10;
    sum=sum+digit*digit*digit;
    n=n/10;
}
  return sum==og;
}
int isPerfect(int n){
int i,sum=0;
for(i=1;i<n;i++)
    {
        if(n%i==0)
            sum=sum+i;
    }
    return sum==n;
}
int main(){
    int n;
    printf("Enter a number:");
    scanf("%d",&n);
    if(isArmstrong(n))
       printf("%d is a armstrong number\n",n);
    else
        printf("%d is not a armstrong number\n",n);
    if(isPerfect(n))
         printf("%d is a perfect number\n",n);
    else
         printf("%d is not a perfect number",n);
return 0;}
