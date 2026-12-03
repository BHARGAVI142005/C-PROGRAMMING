#include<stdio.h>
int main(){
    int n;
    while(n<30){
        n++;
        if (n%5==0){
            continue;
        }
        printf(" %d",n);
    }
return 0;
}
