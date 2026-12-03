#include<stdio.h>
int main(){
    int op,n1,n2;
    printf("Enter the numbers:");
    scanf("%d %d",&n1,&n2);
    printf("1.Addition\n2.subtraction\n3.multiplication\n4.division\n");
    printf("Enter the operation:");
    scanf("%d",&op);
    switch(op){
        case 1:
            printf("Addition:%d",n1+n2);
            break;
        case 2:
            printf("subtraction:%d",n1-n2);
            break;
        case 3:
            printf("multiplication:%d",n1*n2);
            break;
        case 4:
            printf("division:%d",n1/n2);
            break;
        default:
            printf("Not valid");
    }
return 0;
}
