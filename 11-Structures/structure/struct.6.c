#include<stdio.h>
    struct Date{
    int day;
    int month;
    int year;
    };
   int countDays(struct Date d){
    return d.year*365+d.month*30+d.day;
    }
    int main(){
        struct Date d1,d2;
        printf("Day:");
        scanf("%d",&d1.day);
        printf("Month:");
        scanf("%d",&d1.month);
        printf("Year");
        scanf("%d",&d1.year);
        printf("Day:");
        scanf("%d",&d2.day);
        printf("Month:");
        scanf("%d",&d2.month);
        printf("Year:");
        scanf("%d",&d2.year);

        int diff=countDays(d1)-countDays(d2);
        if(diff<0)
            diff=-diff;

        printf("%d:%d:%d\n",d1.day,d1.month,d1.year);
        printf("%d:%d:%d\n",d2.day,d2.month,d2.year);
        printf("difference=%d days\n",diff);
        return 0;
}


