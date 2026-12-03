#include<stdio.h>
int main(){
    int i,sum=0;
      printf("Enter the number:");
      scanf("%d",&i);
    for(int i=1;i<=10;i++)
        {
       printf(" %d\n",i);
       sum+=i;
    }

    printf("The sum is:%d",sum);
return 0;
}
