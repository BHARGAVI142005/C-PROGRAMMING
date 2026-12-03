#include<stdio.h>
    struct Time{
    int hrs;
    int mins;
    int sec;
    };
void display(struct Time t){
printf("\ndisplay information\n");
printf("%d:%d:%d\n",t.hrs,t.mins,t.sec);
}
    int main(){
        struct Time t1,t2,t;
        printf("Hours:");
        scanf("%d",&t1.hrs);
        printf("Minutes:");
        scanf("%d",&t1.mins);
        printf("Seconds");
        scanf("%d",&t1.sec);
        printf("Hours:");
        scanf("%d",&t2.hrs);
        printf("Minutes:");
        scanf("%d",&t2.mins);
        printf("Seconds");
        scanf("%d",&t2.sec);
        t.hrs=t1.hrs+t2.hrs;
        t.mins=t1.mins+t2.mins;
        t.sec=t1.sec+t2.sec;
        display(t1);
        display(t2);
        printf("Sum of times:%d:%d:%d",t.hrs,t.mins,t.sec);
        return 0;
}

