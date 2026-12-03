#include<stdio.h>
int main(){
    int n=10,i=0;
    printf("Number from 0 to 10:\n");
    while(i<=10){
        printf("%d ",i++);
    }
    printf("\nNumber from 10 to 0:\n");
    while(n>=0){
        printf("%d ",n--);
    }
return 0;
}
