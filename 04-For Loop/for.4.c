#include<stdio.h>
int main(){
    int i,sum=0;
    float avg;
    printf("Enter 10 numbers:");
    for(i=0;i<=10;i++){
        scanf("%d",&i);
sum+=i;
avg=sum/10.0;
    }

    printf("The sum is: %d\n",sum);
    printf("The average is: %f",avg);
return 0;
}
