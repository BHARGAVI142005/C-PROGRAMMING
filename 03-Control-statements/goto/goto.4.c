#include<stdio.h>
int main(){
    int n=0;
    label:
        n++;
        printf("%d\n",n);

    while(n<10){
        goto label;
    }

return 0;
}
