#include<stdio.h>
int main(){
    int n1,n2;
    int *pn1=&n1;
    int *pn2=&n2;
    printf("Input the first number :");
    scanf("%d",&n1);
    printf("Input the second number :");
    scanf("%d",&n2);
    if(*pn1>*pn2){
        printf("%d is the maximum number.",n1);
    }
    if(*pn1<*pn2){
        printf("%d is the maximum number.",n2);
    }
return 0;
}
