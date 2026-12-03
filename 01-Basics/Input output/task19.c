#include<stdio.h>
int main(){
    int n1,n2,s;
    printf("Numbers before swaping:");
    scanf("%d,%d",&n1,&n2);
    s=n1;
    n1=n2;
    n2=s;
    printf("Numbers after swaping:%d,%d",n1,n2);

return 0;
}
