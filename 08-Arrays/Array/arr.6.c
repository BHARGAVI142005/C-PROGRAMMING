#include<stdio.h>
int main(){
    int a[100],i,j,count=0,n;
    printf("Enter the number:");
    scanf("%d",&n);
    for(i=0;i<n;i++){
        scanf("%d",&a[i]);
    }
    for(i=0;i<n;i++){
        count=0;
        for(j=0;j<n;j++){
            if(a[i]==a[j]){
                count++;

            }
        }
        if(count==1)
            printf("Unique number:%d",a[i]);
    }

return 0;
}
