#include<stdio.h>
int main(){
    int i,n,a[100];
    printf("Input the number of elements to store in the array:");
    scanf("%d",&n);
    printf("Input %d number of elements in the array:\n",n);
    for(i=0;i<n;i++){
        printf("element-%d:",i);
        scanf("%d", &a[i]);
    }
    printf("The elements you entered are :\n");
    for(i=0;i<n;i++){
        printf("element-%d:%d\n",i,* &a[i]);
    }
return 0;
}
