#include<stdio.h>
int main(){
    int bal=5000,rem,withdraw,min=500;
    printf("Enter the Amount:");
    scanf("%d",&withdraw);
    rem=bal-withdraw;
    if(withdraw>bal){
        printf("Insufficient to withdraw");
    }
    else if(withdraw<bal&&rem<min){
        printf("Below minimum balance");

    }
    else{
        printf("withdrawal succesful!");
    }
return 0;

}
