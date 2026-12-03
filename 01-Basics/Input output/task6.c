#include<stdio.h>
int main(){
    int h,m,t;
    printf("Input minutes:");
    scanf("%d",&m);
    h=m/60;
    t=m%60;
    printf("%d Hours,%d minutes",h,t);
return 0;
}
