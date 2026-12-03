#include<stdio.h>
int main(){
    int a[3],i,sum=0;
    for(i=0;i<3;i++){
        scanf("%d",&a[i]);
    }
    for(i=0;i<3;i++){
        sum+=a[i];
    }
     printf("sum of array:%d",sum);
return 0;
}
