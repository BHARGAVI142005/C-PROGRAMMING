#include<stdio.h>
int main(){
    int s1,s2,s3,t,avg;
    printf("Enter the subject marks:");
    scanf("%d %d %d",&s1,&s2,&s3);
    t=s1+s2+s3;
    avg=t/3;
    printf("Total of three marks:%d\n",t);
    printf("Average of three marks:%d",avg);
return 0;
}
