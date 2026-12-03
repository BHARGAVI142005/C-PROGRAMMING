#include<stdio.h>
int main(){
    int h,w;
    float p;
    printf("Input the height of the rectangle:");
    scanf("%d",&h);
    printf("Input the width of the rectangle:");
    scanf("%d",&w);
    p=2*(h+w);
    printf("Perimeter of the rectangle :%f",p);
return 0;
}
