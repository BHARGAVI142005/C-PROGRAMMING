#include<stdio.h>
int main(){
    int a[10],i;
    for(i=0;i<10;i++){
        scanf("%d",&a[i]);

    }
    printf("Display integers:\n");
    for(i=0;i<10;i++){
        printf("element a[%d]:%d\n",i,a[i]);
    }

return 0;
}
