//square of any number using function
#include<stdio.h>
int sqr(){
int n,i;
printf("Test data:\n");
printf("Input any number for square:");
scanf("%d",&n);
i=n*n;
printf("Expected output:\n");
printf("Square of number:%f",(float)i);
}

int main(){
    sqr();
return 0;
}
