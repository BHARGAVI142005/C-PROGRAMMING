+#include<stdio.h>
int main(){
    int n;

    label:
        printf("Enter the number:");
        scanf("%d",&n);
        if(n<0){
            printf("Negative number");
            }
        goto label;
        printf("posivitive number");


return 0;
}
