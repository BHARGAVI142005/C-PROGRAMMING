#include<stdio.h>
int main(){
    int n,sum=0,i=2,j,count;
    printf("Enter the number:");
    scanf("%d",&n);
    do{
        j=1;
        count=0;
        do{
            if(i%j==0)
                count++;
            j++;
        }while(j<=i);
        if(count==2)
            sum+=i;
        i++;
    }
    while(i<=n);
  printf("%d",sum);
return 0;
}


