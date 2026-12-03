//swap numbers using a function
#include<stdio.h>
int swap(){
    int n1,n2,temp;
printf("Enter any two numbers:");
scanf("%d %d",&n1,&n2);
temp=n1;
n1=n2;
n2=temp;
printf("Enter the numbers:%d %d",n1,n2);}

int main(){
    swap();
return 0;
}
