//1!/1+2!/2+3!/3+4!/4+5!/5 this series in function
#include<stdio.h>
int fact(int n){
    int fact=1,i;
    for(i=1;i<=n;i++){
    fact*=i;
    }
    return fact;
    }

int main(){
int i,sum=0;
for(i=1;i<=5;i++){
    sum=sum+fact(i)/i;
}
printf("The sum of series is:%d",sum);
return 0;
}

