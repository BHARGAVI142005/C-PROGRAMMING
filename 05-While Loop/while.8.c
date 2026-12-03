#include<stdio.h>
int main(){
    int n=2,sum=0;
    printf("sum of cubes of even numbers up to 20:");

    while(n<=20){
        sum=sum+n*n*n;
        n+=2;

    }
     printf("%d",sum);
return 0;
}
