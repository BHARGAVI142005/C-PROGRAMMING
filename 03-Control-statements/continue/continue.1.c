#include<stdio.h>
int main(){
    int n;
    while(n<20){
        n++;
        if(n%2==0){
            continue;
        }
        printf(" %d",n);
    }
return 0;
}
