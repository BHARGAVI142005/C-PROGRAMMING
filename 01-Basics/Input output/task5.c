#include<stdio.h>
int main(){
    int h,m,t;
    printf("Input hours:");
    scanf("%d",&h);
    printf("Input minutes:");
    scanf("%d",&m);
    t=h*60+m;
    printf("Total : %d Minutes",t);
return 0;
}
