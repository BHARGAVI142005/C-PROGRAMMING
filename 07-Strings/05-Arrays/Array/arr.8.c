#include<stdio.h>
int main(){
    int i,j,a[100],n,count;
    printf("Enter the number:");
    scanf("%d",&n);
    for(i=0;i<n;i++){
        scanf("%d",&a[i]);}
    for(i=0;i<n;i++){
            count=0;
        for(j=0;j<n;j++){
            if(a[i]==a[j])
                count++;
        }
    printf("%d occurs %d times\n",a[i],count);

    }
return 0;
}
