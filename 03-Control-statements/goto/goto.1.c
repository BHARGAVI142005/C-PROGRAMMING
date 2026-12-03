#include<stdio.h>
int main(){
    int n;
    neg:
    printf("Enter the positive number:");
    scanf("%d",&n);
    if(n<0){
        printf("Negative! try again:\n");
        goto neg;
    }

       printf("the positive number:%d",n);

return 0;
}
