#include<stdio.h>
int main(){
    int i,j;
    for(i=1;i<=10;i++){
            if(i==6){
                break;
            }
        for(j=1;j<=i;j++){
            printf("*");
        }
        printf("\n");
    }
return 0;
}
