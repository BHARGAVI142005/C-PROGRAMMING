#include<stdio.h>
int main(){
    int km;
    float mil;
    printf("Input kilometers per hour:");
    scanf("%d",&km);
    mil=km*0.621371;
    printf("%f miles per hour",mil);
return 0;
}
