#include<stdio.h>
int main(){
    int age;
    printf("Enter the age:");
    scanf("%d",&age);
    if(age>=18){
        printf("Congratulations! You are eligible for casting your vote");
    }
    else{
        printf("Not eligible to vote");
    }
return 0;
}
