#include<stdio.h>
int main(){
    int n=5,count=0;
    count+=(n>>0)&1;
    count+=(n>>1)&1;
    count+=(n>>2)&1;
    count+=(n>>3)&1;
    printf("%d",count);
return 0;
}
