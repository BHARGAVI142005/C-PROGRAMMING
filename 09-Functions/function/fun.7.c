//check prime number using function
#include<stdio.h>
int checkprime(int n){
int i;
if(n<=1)
    return 0;
for(i=2;i<=n/2;i++){
    if(n%i==0)
        return 0;
}
return 1;
}

int main(){
int n;
printf("Enter the number:");
scanf("%d",&n);
if(checkprime(n))
   printf("%d is prime number",n);
else
printf("%d is not a prime number",n);
return 0;
}
