#include<stdio.h>
int main(){
    int i,n=10;
    printf("Print numbers from 1 to 10:\n");
    do{
       printf("%d ",i);
       i++;
    }
    while(i<=10);
    printf("\nPrint numbers from 10 to 0:\n");
    do{
        printf("%d ",n);
        n--;
    }
    while(n>=0);
return 0;
}
