#include<stdio.h>
int main(){
    int age;
    printf("Enter the number:");
    scanf("%d",&age);
    if(age<=12){
        printf("Child");
    }
    else if(age>12&&age<20){
        printf("Teen");
    }
    else if(age>=20&&age<60){
        printf("Adult");
    }
    else{
        printf("Senior citizen");
    }

return 0;
}

