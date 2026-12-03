#include<stdio.h>
int main(){
    int n;
    for(;;){
        printf("Enter the number:");
        scanf("%d",&n);
        if(n==0){
            break;
        }
    }
return 0;
}
