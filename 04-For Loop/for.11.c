#include<stdio.h>
int main(){
    int n,k=1,i,j;
    printf("Enter a number:");
    scanf("%d",&n);
    // for column
    for(i=1;i<=n;i++){
            //for space
        for(j=1;j<=n-i;j++)
            printf(" ");

//for rows
        for(j=1;j<=i;j++)
            printf("%d ",k++);
        printf("\n");
    }


return 0;
}
/*
int n,k=1,i,j;
    printf("Number of rows:");
    scanf("%d",&n);
    for(i=1;i<=n;i++){
        for(j=1;j<=n-i;j++)
            printf(" ");
        for(j=1;j<=i;j++);
            printf("%d ",k++);
        printf("\n");
    }
return 0;
}
*/
