#include<stdio.h>
int main(){
    int m,n;
    printf("Enter m:");
    scanf("%d",&m);
    if(m>0){
        printf("n=1");
    }
    else if(m==0){
        printf("n=0");
    }
    else if(m<0){
        printf("n=-1");
    }
    else{
        printf("invalid");
    }
return 0;
}
