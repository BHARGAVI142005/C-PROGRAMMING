#include<stdio.h>
int main(){
    int p,i;
    int n=5678;

    password:
        printf("Enter the password:");
        scanf("%d",&p);

    n=5678;
    if(n==p){
        printf("Correct password");
    }
    else{
        goto password;
    };

return 0;
}
