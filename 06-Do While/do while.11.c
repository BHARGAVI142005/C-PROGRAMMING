#include<stdio.h>
#include<math.h>
int main(){
    float p,r,t,ci,amount;
    int n;
    do{
       printf("Input principle amount");
       scanf("%f",&p);
       printf("Input annual interest rate (as a percentage):");
       scanf("%f",&r);
       printf("Input time period(in years):");
       scanf("%f",&t);
       amount=p* pow(1+r/100,t);
       ci=amount-p;
       printf("%f",ci);
       printf("do you want to calculate again:");
       scanf("%d",&n);
    }
    while(n==1);

return 0;
}
