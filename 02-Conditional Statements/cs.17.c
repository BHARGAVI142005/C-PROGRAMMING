#include<stdio.h>
int main(){
    int amount,discount,Final,type;
    printf("Enter the membership type:");
    scanf("%d",&type);
    printf("Enter the amount:");
    scanf("%d",&amount);
   if(type==1){
        discount=amount*0.50;
        Final=amount-discount;
        printf("%d",Final);
    }
    else{
        discount=amount*0.10;
        Final=amount-discount;
        printf("%d",Final);
    }

return 0;
}
