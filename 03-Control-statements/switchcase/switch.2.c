#include<stdio.h>
int main(){
    char operation;
    int n1,n2;
    printf("Enter the operation:");
    scanf("%c",&operation);
    printf("Enter two numbers:");
    scanf("%d %d",&n1, &n2);
    switch(operation){
        case'+':
            printf("Addition: %d",n1+n2);
            break;
         case'-':
            printf("subtraction: %d",n1-n2);
            break;
         case'*':
            printf("Multiplication: %d",n1*n2);
            break;
         case'/':
            printf("divisiion: %d",n1/n2);
            break;
         default:
            printf("Not valid");
    }
return 0;}
