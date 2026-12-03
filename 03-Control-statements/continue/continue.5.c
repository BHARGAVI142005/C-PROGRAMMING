#include<stdio.h>
int main(){
    int n;
    while(n<15){
        n++;
        if(n>5&&n<10){
            continue;
        }
        printf("%d ",n);
    }
return 0;
}
