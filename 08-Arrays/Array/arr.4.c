#include<stdio.h>
int main(){
    int b[3],i;
    int a[3]={5,10,15};
    for(i=0;i<3;i++){
         b[i]=a[i];
    }
    printf("First array:");
    for(i=0;i<3;i++){
        printf(" %d",a[i]);}
    printf("\nSecond array:");
    for(i=0;i<3;i++){
        printf(" %d",b[i]);}
return 0;}
