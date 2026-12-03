#include<stdio.h>
int main(){
    int n;
    while(n<50){
        n++;
        if(n%3==0&&n%5==0){
            continue;
        }
        printf("%d ",n);
    }
return 0;
}
