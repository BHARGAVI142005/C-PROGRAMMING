#include<stdio.h>
int main(){
    int exp,bon,sal=50000;
    printf("Enter the experience:");
    scanf("%d",&exp);
    if(exp<6){
        bon=sal*0.05;
        printf("%d",bon);
    }
    else if(exp<10){
        bon=sal*0.08;
        printf("%d",bon);
    }
    else if(exp>10){
        bon=sal*0.10;
        printf("%d",bon);
    }

return 0;
}
