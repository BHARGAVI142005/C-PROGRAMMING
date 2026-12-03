#include<stdio.h>
int main(){
    int a,b,c;
    printf("Enter three angles:");
    scanf("%d %d %d",&a,&b,&c);
    if(a+b+c!=180||a<=0||b<=0||c<=0){
        printf("Not a valid triangle");
    }
    else if(a==b&&b==c){
        printf("Equilateral Triangle");
    }
    else if(a==b||b==c){
        printf("Isosceles Triangle");
    }
    else {
        printf("Scalene Triangle");
    }

return 0;
}
